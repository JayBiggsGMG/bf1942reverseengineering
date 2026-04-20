/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::resetDisableBoneTree
 * Entry: 003b95e0
 * Naming: semantic
 */


/* dice::anim::Skeleton::resetDisableBoneTree() */

void __thiscall dice::anim::Skeleton::resetDisableBoneTree(Skeleton *this)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(this + 0x2c) < 0) {
    return;
  }
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  iVar1 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(this + 4); iVar2 = iVar2 + 1) {
    *(undefined4 *)(*(int *)this + iVar1 + 0xdc) = 0xffffffff;
    iVar1 = iVar1 + 0xe8;
  }
  return;
}


