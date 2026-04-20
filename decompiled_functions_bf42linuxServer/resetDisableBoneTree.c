// Original: resetDisableBoneTree
// Cleaned: resetDisableBoneTree
// Address: 0x08349120


/* dice::anim::Skeleton::resetDisableBoneTree() */

void __thiscall dice::anim::Skeleton::resetDisableBoneTree(Skeleton *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (-1 < *(int *)(this + 0x24)) {
    iVar2 = 0;
    *(undefined4 *)(this + 0x24) = 0xffffffff;
    if (0 < *(int *)(this + 4)) {
      iVar3 = 0;
      do {
        iVar2 = iVar2 + 1;
        iVar1 = *(int *)this + iVar3;
        iVar3 = iVar3 + 0xe8;
        *(undefined4 *)(iVar1 + 0xdc) = 0xffffffff;
      } while (iVar2 < *(int *)(this + 4));
    }
  }
  return;
}

