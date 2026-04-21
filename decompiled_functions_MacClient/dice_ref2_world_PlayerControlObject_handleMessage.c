/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::handleMessage
 * Entry: 001582ac
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::PlayerControlObject::handleMessage
          (PlayerControlObject *this,undefined8 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = (int)param_2;
  if (((iVar6 == 0x15) && (piVar1 = *(int **)(this + 300), piVar1 != (int *)0x0)) &&
     (piVar1[0x1f] != -1)) {
    if (piVar1[0x1f] == *(int *)(this + 0x48)) {
      uVar3 = (**(code **)(*piVar1 + 0x48))(piVar1);
      (**(code **)(*bf::game + 0xb4))(bf::game,uVar3);
    }
    else {
      (**(code **)(*bf::game + 0x70))(bf::game,piVar1,0);
    }
  }
  if (param_3 != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)this + 0x11c))(this);
    iVar5 = (**(code **)(*param_3 + 0x44))(param_3);
    if (iVar5 != iVar4) {
      if (iVar6 != 0x15) {
        return;
      }
      if ((*(int *)(this + 0x130) != 0) &&
         (iVar6 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar6 != 0)) {
        uVar2 = *(undefined4 *)(this + 0x130);
        (**(code **)(*(int *)this + 0x114))(this,0);
        (**(code **)(*bf::game + 0x54))(bf::game,uVar2);
      }
      Bundle::handleMessage((Bundle *)this,param_2,param_3);
      return;
    }
  }
  if (((iVar6 == 0x15) && (*(int *)(this + 0x130) != 0)) &&
     (iVar6 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar6 != 0)) {
    uVar2 = *(undefined4 *)(this + 0x130);
    (**(code **)(*(int *)this + 0x114))(this,0);
    (**(code **)(*bf::game + 0x54))(bf::game,uVar2);
  }
  Bundle::handleMessage((Bundle *)this,param_2,param_3);
  return;
}


