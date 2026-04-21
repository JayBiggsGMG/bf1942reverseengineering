// Original: teleportBot
// Cleaned: teleportBot
// Address: 0x085EC520


/* dice::bf::ai::BFEnvironment::teleportBot(dice::bf::ai::AIPlayer*) */

void __thiscall dice::bf::ai::BFEnvironment::teleportBot(BFEnvironment *this,AIPlayer *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = AIPlayer::getBFPlayer(param_1);
    (**(code **)(iVar1 + 0xe4))(piVar2,uVar3);
  }
  return;
}

