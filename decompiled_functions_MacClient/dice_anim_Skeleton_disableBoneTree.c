/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::disableBoneTree
 * Entry: 003b9538
 * Naming: semantic
 */


/* dice::anim::Skeleton::disableBoneTree(short) */

void __thiscall dice::anim::Skeleton::disableBoneTree(Skeleton *this,short param_1)

{
  int iVar1;
  short sVar3;
  int iVar2;
  int iVar4;
  
  if (*(int *)(this + 0x2c) < 0) {
    sVar3 = getBoneIndex(this,param_1);
    *(int *)(this + 0x2c) = (int)sVar3;
    *(int *)(*(int *)this + sVar3 * 0xe8 + 0xdc) = (int)sVar3;
    iVar2 = 0;
    for (iVar4 = 0; iVar4 < *(int *)(this + 4); iVar4 = iVar4 + 1) {
      iVar1 = *(int *)(*(int *)this + iVar2 + 4);
      if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0xdc), -1 < iVar1)) {
        *(int *)(*(int *)this + iVar2 + 0xdc) = iVar1;
      }
      iVar2 = iVar2 + 0xe8;
    }
    *(undefined4 *)(*(int *)this + sVar3 * 0xe8 + 0xdc) = 0xffffffff;
  }
  return;
}


