/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::setRelativeBoneTransform
 * Entry: 000c560c
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::setRelativeBoneTransform(int, dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::world::AnimatedBundle::setRelativeBoneTransform
          (AnimatedBundle *this,int param_1,Mat4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (*(int **)(this + 0x11c) == (int *)0x0) {
    return;
  }
  uVar2 = *(undefined8 *)(param_2 + 8);
  iVar1 = **(int **)(this + 0x11c) + param_1 * 0xe8;
  *(undefined8 *)(iVar1 + 8) = *(undefined8 *)param_2;
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(iVar1 + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(iVar1 + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(iVar1 + 0x20) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(iVar1 + 0x28) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(iVar1 + 0x30) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(iVar1 + 0x38) = uVar3;
  *(undefined8 *)(iVar1 + 0x40) = uVar2;
  return;
}


