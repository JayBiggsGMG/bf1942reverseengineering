/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::BaseMatrix4
 * Entry: 007f908c
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::BaseMatrix4(dice::ref2::BaseMatrix4<float> const&) */

void __thiscall
dice::ref2::BaseMatrix4<float>::BaseMatrix4(BaseMatrix4<float> *this,BaseMatrix4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)this = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 8) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x20) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x30) = uVar2;
  *(undefined8 *)(this + 0x38) = uVar1;
  return;
}


