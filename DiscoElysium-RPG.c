#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Global variable declaration for combat system
int character;       // 1 = Harry, 2 = Kim
int damage;
int player_hp;
int soldier_hp;
int crit_hit, charselect;
int maxhp;
int specialcount = 0;
int parrycount = 0; 
int soldierheal;
int parryfail;

// function delaration ye sary function use hoye hen
void hero();
int attack(int soldier_hp);
int soldierattack(int *player_hp);
int heal(int player_hp);
void showStats(int player_hp, int soldier_hp);
int special(int soldier_hp);
void SoldierChoice(int *player_hp, int *soldier_hp);
void playRooftopScene();
void playCombatScene();
;
int main() {
    srand(time(NULL)); 
    
    char gameChoice;
    printf("=== DISCO ELYSIUM SCENARIO ===\n");
    printf("Choose scene:\n");
    printf("1. Rooftop Confrontation with Klaasje\n");
    printf("2. Combat with Military\n");
    printf("Enter choice (1/2): ");
    scanf(" %c", &gameChoice);
    
    if (gameChoice == '1') {
        playRooftopScene();
    } else if (gameChoice == '2') {
        playCombatScene();
    } else {
        printf("Invalid choice. Exiting.\n");
    }
    
    return 0;
}

// rooftop scene
void playRooftopScene() {
    int choice, diceRoll;
    
    printf("\n--- Rooftop Confrontation Scene ---\n\n");

    // Scene opening: calm
    printf("Rain falls lightly. Harry and Kim step onto the rooftop.\n");
    printf("Klaasje sits calmly, smoking. Titus stands nearby, tense.\n\n");

    // First dialogue choice
    printf("Choose how Harry starts:\n");
    printf("1. Stay calm, ask what happened gently.\n");
    printf("2. Confrontational, accuse her of lying.\n");
    printf("3. Provocative, mock her calmness.\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    printf("\n");

    if(choice == 1){
        printf("Harry: We need to know exactly what happened.\n");
        printf("Klaasje: ...I know enough already.\n");
    }
    else if(choice == 2){
        printf("Harry: You think you can just sit there? You're lying!\n");
        printf("Klaasje: Calm down. I'm telling the truth.\n");
    }
    else if(choice == 3){
        printf("Harry: You look way too relaxed. Does this even bother you?\n");
        printf("Klaasje: Maybe it should.\n");
    }

    // Dice roll for Harry's composure
    diceRoll = (rand() % 12) + 1;
    printf("\n(Harry composure roll) Result: %d\n", diceRoll);
    if(diceRoll < 6){
        printf("Harry is losing control, his anger rises.\n");
    } else {
        printf("Harry keeps calm enough to focus.\n");
    }

    // Kim intervenes
    printf("\nKim: Calm down, Harry. We need to handle this properly.\n");

    // Klaasje starts confessing
    printf("\nKlaasje: I can't hold it in anymore. I'll confess.\n");
    printf("The man I was with... he got shot through the window.\n");
    printf("Titus and others helped make it look like he hanged himself.\n");
    printf("They wanted to avoid the communist military getting involved.\n");

    // Player can choose actions during confession
    printf("\nChoose an action during confession:\n");
    printf("1. Smoke like Klaasje, trying to blend in.\n");
    printf("2. Point your gun at Titus to keep him calm.\n");
    printf("3. Ask Klaasje more questions immediately.\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    printf("\n");

    if(choice == 1){
        printf("Harry takes a drag, trying to match Klaasje's composure.\n");
    } else if(choice == 2){
        printf("Harry points his gun at Titus. Titus freezes.\n");
        // dice roll for Titus reaction
        diceRoll = (rand() % 12) + 1;
        printf("(Titus reaction roll) Result: %d\n", diceRoll);
        if(diceRoll < 6){
            printf("Titus clenches his jaw but stays still.\n");
        } else {
            printf("Titus steps back, clearly nervous.\n");
        }
    } else if(choice == 3){
        printf("Harry: Who else was involved? Tell me everything now!\n");
    }

    // Final choice: Lock up or let go
    printf("\nKim: It's your call, detective. What do we do?\n");
    printf("1. Lock her up.\n");
    printf("2. Let her go.\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1){
        printf("\nYou decide to lock Klaasje up.\n");
        printf("Titus looks angry. Klaasje struggles but submits.\n");
        printf("Kim: Alright, you made your choice. I trust you.\n");
    } else if(choice == 2){
        printf("\nYou let Klaasje go.\n");
        printf("Titus disappears somewhere, clearly not happy.\n");
        printf("Kim: We'll follow up later. I trust your judgment.\n");
    } else {
        printf("\nInvalid choice. The scene ends abruptly.\n");
    }

    printf("\n--- Scene End ---\n");
}

// combat game scene
void playCombatScene() {
    int playerwin = 0, soldierwin = 0;
    int playerwincount=0,soldierwincount=0;
    char again;
    int choice;

    printf("=== ROOFTOP AFTER KLAASJE ===\n\n");
    printf("Military forces have been alerted and are approaching. Defeat at least 3 soldiers!\n");

    do {
        soldier_hp = 120;
        parrycount = 0;
        specialcount = 0;
        parryfail=3;
        hero(); // choose Harry or Kim

        // Combat loop
        while(player_hp > 0 && soldier_hp > 0) {
            showStats(player_hp, soldier_hp);

            printf("\n1. Attack\n2. Heal\n3. Parry (%d left)\n",parryfail);
            if(specialcount > 2)
                printf("4. Special Ability\n");
            printf("5. Quit\n");
            printf("Choose your move: ");
            scanf("%d", &choice);
            printf("\n--------------------------------------\n");
            switch(choice) {
                case 1:
                    soldier_hp = attack(soldier_hp);
                    break;
                case 2:
                    player_hp = heal(player_hp);
                    break;
                case 3:
                    if(parrycount == 0) {
                        printf("You prepare to parry the soldier's next attack!\n");
                        parrycount = 1;  // Parry ek turn men ek hi dafa use hoga.
                    } else {
                        printf("You've already prepared to parry!\n");
                    }
                    break;
                case 4:
                    if(specialcount > 2) {
                        soldier_hp = special(soldier_hp);
                    } else {
                        printf("Special ability not ready yet!\n");
                    }
                    break;
                case 5:
                    printf("You escaped the rooftop combat running for your precious life.\n");
                    return;
                default:
                    printf("Invalid choice!\n");
                    continue;
            }

            if(soldier_hp > 0) {
                SoldierChoice(&player_hp, &soldier_hp);
            }
        }

        // Combat resolution
        if(player_hp <= 0) {
            printf("\nYOU WERE DEFEATED! The military overpowered you.\n");
            soldierwin++;
            soldierwincount++;
        } else {
            printf("\nYOU WON! The soldier lacked the skills to take you down.\n");
            playerwin++;
            playerwincount++;

        }

        printf("Score: Player %d | Soldier %d\n", playerwin, soldierwin);
        printf("Ready for another encounter? you gotta win %d more rounds to end the story.(y/n): ", 3-playerwincount);

        scanf(" %c", &again);
        printf("\n===================================================================================\n");
    } while(again == 'y' || again == 'Y');
                // Narrative: Klaasje captured and tribunal setup
                if(playerwincount>=3){
            printf("\n--------------------------- NARRATIVE: KLAASJE CAPTURED ----------------------------\n");
            printf("Despite her confession, the military had already bugged Klaasje.\n");
            printf("They take her to the RCM car. Everyone is waiting.\n");
            printf("A tribunal is about to begin. Tension is thick. Rain continues to fall on the rooftop.\n");}
            else {  
                printf(" \nYou tried to run from the battle, but the military wasn't letting you.\n");
                printf("\nYou tried defeating the military personnel, but they were too powerful.\n");
                printf("You barely escape with your limbs intact.\n");
                printf("You prepare to fight them once again, \nbut for now you must rest.\n");
            }
}

// soldier ki baari any pr choice ke wo kiya kry     attack, heal, or use buff
void SoldierChoice(int *player_hp, int *soldier_hp) {
    int soldierChoice = rand() % 3 + 1; // Soldier can attack, heal, or buff
    switch(soldierChoice) {
        case 1:
            *player_hp = soldierattack(player_hp);
            break;
        case 2:
            soldierheal = rand() % 15 + 5;
            *soldier_hp = *soldier_hp + soldierheal;
            printf("The soldier used combat stim and healed itself for %d HP!\n", soldierheal);
            break;
        case 3:
            *player_hp = soldierattack(player_hp) - 8;
            printf("Soldier scraped you with a combat knife, dealing +8 extra damage!\n");
            break;
        default:
            break;
    }
}

// hero ki special abilities
int special(int soldier_hp) {
    if(specialcount <= 2) {
        printf("Special ability not ready!\n");
        return soldier_hp;
    }
    
    if(character == 1) {
        printf("Harry used a flurry of punches!\n");
        printf("Strike one!\t");
        soldier_hp = attack(soldier_hp);
        printf("Strike two!\t");
        soldier_hp = attack(soldier_hp);
        specialcount = 0;
        return soldier_hp;
    }
    else if(character == 2) {
        printf("Kim uses precise strike!\n");
        printf("Kim deals +15 extra damage!\n");
        soldier_hp = attack(soldier_hp) - 15;
        specialcount = 0;
        return soldier_hp;
    }
    return soldier_hp;
}

// character selection
void hero() {
    printf("CHOOSE YOUR CHARACTER:\n1. Harry\n2. Kim\n\n");
    scanf("%d", &charselect);
    switch(charselect) {
        case 1:
            character = 1;
            maxhp = 100;
            player_hp = 100;
            printf("You chose Harry! angry and instinct-driven.\n");
            break;
        case 2:
            character = 2;
            maxhp = 120;
            player_hp = 120;
            printf("You chose Kim! calm, tactical, observant.\n");
            break;
        default:
            character = 1;
            player_hp = 100;
            maxhp = 100;
            printf("Invalid selection! Defaulting to Harry.\n");
            break;
    }
}

// player attack jab krega
int attack(int soldier_hp) {
    if(character == 1) {
        damage = rand() % 10 + 10;
        crit_hit = rand() % 10 + 1;
        if(crit_hit <= 4) {
            damage *= 2;
            printf("CRITICAL HIT!\n");
        }
    }
    else if(character == 2) {
        damage = rand() % 20 + 5;
        crit_hit = rand() % 10 + 1;
        if(crit_hit == 1) {
            damage *= 2;
            printf("CRITICAL HIT!\n");
        }
    }

    printf("You attacked and dealt %d damage!\n", damage);
    soldier_hp = soldier_hp - damage;
    specialcount++;
    return soldier_hp;
}

// soldier attack jab krega
int soldierattack(int *player_hp) {
    if(character == 2) {
        damage = rand() % 18 + 5;
    } else {
        damage = rand() % 15 + 5;
    }

    // If player parries, reduce damage
    if(parrycount > 0) {
        if(parryfail==0){
        printf("You can't parry anymore.");
        printf("the soldier attacked and dealt %d damage!\n", damage);
        *player_hp-=damage;

    return *player_hp;}
        else {
            parryfail--;  // reducing prryfail variable so it only allows three parries per game.
        printf("You successfully parried the soldier's attack! %d parries left.\n", parryfail);
        parrycount = 0; // parry can only be used once per turn
        return *player_hp;}
    } else {
        printf("The soldier attacked and dealt %d damage!\n", damage);
        *player_hp -= damage;
        return *player_hp;
    }
}

// player jab heal krega
int heal(int player_hp) {
    int healpoints = rand() % 15 + 5;
    printf("You used a healing stim and healed %d HP!\n", healpoints);
    player_hp += healpoints;
    if(player_hp > maxhp) player_hp = maxhp;
    return player_hp;
}

// stats show krny keliye
void showStats(int player_hp, int soldier_hp) {
    printf("\nPlayer HP: %d | Soldier HP: %d\n", player_hp, soldier_hp);
}