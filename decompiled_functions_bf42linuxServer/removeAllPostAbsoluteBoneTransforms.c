// Original: removeAllPostAbsoluteBoneTransforms
// Cleaned: removeAllPostAbsoluteBoneTransforms
// Address: 0x08348920


/* dice::anim::Skeleton::removeAllPostAbsoluteBoneTransforms() */

void __thiscall dice::anim::Skeleton::removeAllPostAbsoluteBoneTransforms(Skeleton *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *(int *)(this + 4);
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      if (*(int *)(*(int *)this + iVar1 + 0x88) != 0) {
        *(undefined4 *)(*(int *)this + iVar1 + 0x88) = 0;
        iVar2 = *(int *)(this + 4);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0xe8;
    } while (iVar3 < iVar2);
  }
  return;
}

