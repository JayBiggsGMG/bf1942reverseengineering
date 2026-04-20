// Original: playerRequestPlayerControlObject
// Cleaned: playerRequestPlayerControlObject
// Address: 0x08535DB0


/* dice::bf::ai::BotMain::playerRequestPlayerControlObject(dice::ref2::world::IPlayer*) */

void __thiscall
dice::bf::ai::BotMain::playerRequestPlayerControlObject(BotMain *this,IPlayer *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  longdouble lVar6;
  
  if (param_1 != (IPlayer *)0x0) {
    iVar1 = *(int *)(param_1 + 0x7c);
    iVar3 = (**(code **)(*(int *)this + 0xd8))(this);
    if (iVar1 == iVar3) {
      piVar4 = (int *)AIPlayer::getCurrentVehicle(*(AIPlayer **)(this + 0xa0));
      cVar2 = (**(code **)(*piVar4 + 0x4c))(piVar4,0x16);
      if (cVar2 == '\0') {
        iVar1 = *piVar4;
        uVar5 = (**(code **)(*(int *)this + 0xd8))(this);
        uVar5 = (**(code **)(iVar1 + 0x58))(piVar4,uVar5);
        *(undefined4 *)(this + 0x1e4) = uVar5;
        lVar6 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        *(float *)(this + 0x1e8) = (float)lVar6;
      }
    }
  }
  return;
}

