/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::ControlPoint
 * Entry: 000e280c
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::ControlPoint(dice::ref2::world::ControlPointTemplate const*) */

void __thiscall
dice::ref2::world::ControlPoint::ControlPoint(ControlPoint *this,ControlPointTemplate *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  AnimatedBundle::AnimatedBundle((AnimatedBundle *)this,(AnimatedBundleTemplate *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x250);
  *(undefined ***)this = &PTR_addRef_008fc310;
  uVar2 = *(undefined4 *)(param_1 + 0x24c);
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fc3d0;
  uVar3 = *(undefined4 *)(param_1 + 0x230);
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fc428;
  *(ControlPointTemplate **)(this + 0x16c) = param_1;
  *(undefined4 *)(this + 0x170) = uVar1;
  *(undefined4 *)(this + 0x174) = uVar2;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = uVar3;
  this[0x180] = (ControlPoint)0x0;
  *(undefined4 *)(this + 0x184) = 1;
  iVar4 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
  if (iVar4 == 0) {
    if (*(char *)(*(int *)(this + 0x16c) + 600) == '\0') {
      *(undefined4 *)(this + 0x17c) = 0xffffffff;
    }
  }
  else {
    (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
    (**(code **)(*(int *)this + 0x24))(this,0x4000,2);
  }
  (**(code **)(*(int *)this + 0x24))(this,0,2);
  return;
}


