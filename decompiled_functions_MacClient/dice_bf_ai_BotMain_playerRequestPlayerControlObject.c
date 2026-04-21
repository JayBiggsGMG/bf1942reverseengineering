/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::playerRequestPlayerControlObject
 * Entry: 00705d38
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::playerRequestPlayerControlObject(dice::ref2::world::IPlayer*) */

void __thiscall
dice::bf::ai::BotMain::playerRequestPlayerControlObject(BotMain *this,IPlayer *param_1)

{
  int iVar1;
  int iVar3;
  int *piVar4;
  char cVar6;
  undefined8 uVar2;
  undefined4 uVar5;
  double dVar7;
  
  if (param_1 != (IPlayer *)0x0) {
    iVar1 = *(int *)(param_1 + 0x8c);
    iVar3 = (**(code **)(*(int *)this + 0xd8))();
    if (iVar1 == iVar3) {
      piVar4 = (int *)AIPlayer::getCurrentVehicle(*(AIPlayer **)(this + 0xb0));
      cVar6 = (**(code **)(*piVar4 + 0x4c))(piVar4,0x16);
      if (cVar6 == '\0') {
        uVar2 = (**(code **)(*(int *)this + 0xd8))(this);
        uVar5 = (**(code **)(*piVar4 + 0x58))(piVar4,uVar2);
        *(undefined4 *)(this + 0x234) = uVar5;
        dVar7 = (double)(**(code **)(*IAITimer::instance + 8))();
        *(float *)(this + 0x238) = (float)dVar7;
      }
    }
  }
  return;
}


