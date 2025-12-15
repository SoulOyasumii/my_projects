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

int main() {
    srand(time(0)); // start
    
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
    printf("Rain lashes the rooftop. Water splashes around Harry and Kim's boots.\n");
    printf("Klaasje sits on the chair, trembling, cigarette barely lit. Titus leans against the wall, fists tight, eyes darting.\n\n");

    // PROMPT 1: How Harry starts
    printf("1) How Harry starts the conversation:\n");
    printf("1. Calmly probe, trying to connect.\n");
    printf("2. Confrontational, impatient.\n");
    printf("3. Provocative, pushing buttons.\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    printf("\n");

    if(choice == 1){
        printf("Harry: Look, I don't care how messed up this is, we need the truth. You owe it to him, to us. Take your time, just start anywhere.\n");
        printf("Klaasje: ...I know, okay? I keep replaying it. Every stupid choice. I was scared, I didn't know how to fix it. Now...everything's falling apart.\n");
    }
    else if(choice == 2){
        printf("Harry: Stop tiptoeing around this. Enough! Tell me what happened or I swear, Klaasje, I will drag it out of you. Right here. Right now.\n");
        printf("Klaasje: Please...I'm trying! I'm not lying, I swear! I just...I can't handle yelling right now, it makes my head spin.\n");
    }
    else{
        printf("Harry: You look way too calm for someone whose world just imploded. Is any of this even hitting you?\n");
        printf("Klaasje: I'm not calm! I'm screaming inside! Every time I close my eyes I see him...I can't stop thinking about what we did, what they did...what Titus did.\n");
    }

    // PROMPT 2: Decide how to react to Klaasje’s initial hesitation
    printf("\n2) How do you respond?\n");
    printf("1. Speak softly, coax her.\n2. Yell to get a reaction.\n3. Observe quietly.\nEnter choice: ");
    scanf("%d", &choice);
    printf("\n");

    if(choice == 1){
        printf("Harry: Take your time, Klaasje. We're listening. Just tell us what happened.\n");
        printf("Klaasje: I...I don't even know where to start. Jackie...he was just laughing, then it all went wrong.\n");
    }
    else if(choice == 2){
        printf("Harry: Enough stalling! Tell me NOW!\n");
        printf("Klaasje: Aaah! Stop! I'm trying, I swear! You don't understand how scared I am!\n");
    }
    else{
        printf("Harry stays quiet, watching her. The rain beats down, the cigarette smoke mingles with the storm.\n");
        printf("Klaasje: You're just staring at me...fine, I'll start. Jackie...he didn't deserve this.\n");
    }

    // Dice roll 1
    diceRoll = (rand() % 12) + 1;
    printf("\n(Harry composure roll) Result: %d\n", diceRoll);
    if(diceRoll < 6) printf("Harry feels his temper rising despite himself.\n");
    else printf("Harry breathes deeply, trying to remain calm.\n");

    // PROMPT 3: First confession choice
    printf("\n3) Klaasje begins to confess. What do you do?\n");
    printf("1. Pull out cigar, try to mask tension.\n");
    printf("2. Confront Titus immediately.\n");
    printf("3. Ask Klaasje more questions.\nEnter choice: ");
    scanf("%d", &choice);
    printf("\n");

    if(choice == 1){
        printf("Harry takes a long drag from his cigar. The smoke curls around his tense features.\n");
        printf("Klaasje: It's okay, I'll tell you everything...\n");
    }
    else if(choice == 2){
        printf("Harry: Titus! How could you think this was the right thing? How many lies?\n");
        diceRoll = (rand() % 12) + 1;
        if(diceRoll < 6) printf("Titus clenches his jaw, silent.\n");
        else printf("Titus takes a step back, tension visible in his shoulders.\n");
    }
    else{
        printf("Harry: Who else was involved? Every detail matters!\n");
        printf("Klaasje: Everyone...Jackie, Evrart, Titus, the Hardie boys. I helped cover it up. I thought it would protect people. I feel sick thinking about it.\n");
    }

    // PROMPT 4: Environmental tension
    printf("\n4) The storm picks up. How do you react?\n");
    printf("1. Brace against the wind.\n2. Shout to be heard.\n3. Take cover.\nEnter choice: ");
    scanf("%d", &choice);
    printf("\n");

    if(choice == 1) printf("You brace yourself against the wind, keeping eyes on Klaasje.\n");
    else if(choice == 2) printf("Your voice barely carries over the storm, rain pelting your face.\n");
    else printf("You crouch behind a vent, the storm roaring around you.\n");

    diceRoll = (rand() % 12) + 1;
    printf("(Environmental roll: %d)\n", diceRoll);

    // PROMPT 5: Confront Titus
    printf("\n5) Titus seems defensive. Your move:\n");
    printf("1. Calmly reason.\n2. Aggressive accusation.\n3. Observe silently.\nEnter choice: ");
    scanf("%d", &choice);
    printf("\n");

    if(choice==1) printf("Harry: Titus, we need the truth. Help us understand.\n");
    else if(choice==2) printf("Harry: You lied! You thought hiding all this was acceptable?\n");
    else printf("Harry watches Titus, waiting for a reaction.\n");

    diceRoll = (rand() % 12) + 1;
    printf("(Titus roll: %d)\n", diceRoll);

    // PROMPT 6: Ask Klaasje more details
    printf("\n6) Klaasje hesitates. Your move:\n");
    printf("1. Encourage her to continue.\n2. Threaten her.\n3. Let her pause.\nEnter choice: ");
    scanf("%d", &choice);
    printf("\n");

    if(choice==1) printf("Harry: It's okay. Tell me everything. Don't hold back.\n");
    else if(choice==2) printf("Harry: If you don't tell me now, you'll regret it.\n");
    else printf("Harry: Take your time, Klaasje. We can wait.\n");

    diceRoll = (rand() % 12) + 1;
    printf("(Detail roll: %d)\n", diceRoll);

    // PROMPT 7: Lock up or let go
    printf("\n7) Final choice:\n1. Lock Klaasje up.\n2. Let her go.\nEnter choice: ");
    scanf("%d", &choice);
    diceRoll = (rand() % 12) + 1;
    if(choice==1){
        printf("Harry: *locks Klaasje up* Maybe it's safer.\n");
        if(diceRoll < 6) printf("Guilt gnaws at him.\n");
        else printf("He does it decisively.\n");
    } else {
        printf("Harry: Go. But every step is on you.\n");
        if(diceRoll < 6) printf("Uneasy feeling.\n");
        else printf("Relief, tiny but present.\n");
    }

    // PROMPT 8: Reflection / optional action
    printf("\n8) Optional next action:\n1. Check surroundings.\n2. Talk to Kim.\n3. Stand silently.\nEnter choice: ");
    scanf("%d", &choice);
    if(choice==1) printf("You scan the rooftop, alert for threats.\n");
    else if(choice==2) printf("You consult with Kim, plans forming.\n");
    else printf("You stand silently, rain soaking everything.\n");

    diceRoll = (rand() % 12) + 1;
    printf("(Final tension roll: %d)\n", diceRoll);

    printf("\n--- Scene End ---\n");
}

// combat game scene
void playCombatScene() {
    int playerwin = 0, soldierwin = 0;
    int playerwincount=0;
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

        // combat conclusion.
        if(player_hp <= 0) {
            printf("\nYOU WERE DEFEATED! The military overpowered you.\n");
            soldierwin++;
        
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
                printf("you barely escape with your limbs intact.\n");
                printf("you prepare to fight them once again, \nbut for now you must rest.\n");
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