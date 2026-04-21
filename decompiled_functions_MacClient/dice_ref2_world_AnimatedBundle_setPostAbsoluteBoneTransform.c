/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::setPostAbsoluteBoneTransform
 * Entry: 000c5668
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::setPostAbsoluteBoneTransform(int, dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::world::AnimatedBundle::setPostAbsoluteBoneTransform
          (AnimatedBundle *this,int param_1,Mat4 *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  piVar1 = *(int **)(this + 0x11c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar3 = *piVar1 + param_1 * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(int *)(iVar3 + 0x88) = iVar3 + 0x8c;
  }
  uVar4 = *(undefined8 *)(param_2 + 8);
  puVar2 = *(undefined8 **)(*piVar1 + param_1 * 0xe8 + 0x88);
  uVar6 = *(undefined8 *)(param_2 + 0x10);
  *puVar2 = *(undefined8 *)param_2;
  uVar5 = *(undefined8 *)(param_2 + 0x18);
  puVar2[1] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  puVar2[2] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x28);
  puVar2[3] = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x30);
  puVar2[4] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  puVar2[5] = uVar6;
  puVar2[6] = uVar5;
  puVar2[7] = uVar4;
  return;
}


