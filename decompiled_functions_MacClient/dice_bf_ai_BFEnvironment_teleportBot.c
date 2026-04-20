/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::teleportBot
 * Entry: 00673f4c
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::teleportBot(dice::bf::ai::AIPlayer*) */

void __thiscall dice::bf::ai::BFEnvironment::teleportBot(BFEnvironment *this,AIPlayer *param_1)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  if (piVar2 != (int *)0x0) {
    uVar1 = AIPlayer::getBFPlayer(param_1);
    (**(code **)(*piVar2 + 0xe4))(piVar2,uVar1);
  }
  return;
}


