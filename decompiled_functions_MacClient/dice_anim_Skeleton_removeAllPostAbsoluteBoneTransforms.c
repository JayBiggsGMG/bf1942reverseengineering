/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::removeAllPostAbsoluteBoneTransforms
 * Entry: 003b8520
 * Naming: semantic
 */


/* dice::anim::Skeleton::removeAllPostAbsoluteBoneTransforms() */

void __thiscall dice::anim::Skeleton::removeAllPostAbsoluteBoneTransforms(Skeleton *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(this + 4); iVar2 = iVar2 + 1) {
    if (*(int *)(*(int *)this + iVar1 + 0x88) != 0) {
      *(undefined4 *)(*(int *)this + iVar1 + 0x88) = 0;
    }
    iVar1 = iVar1 + 0xe8;
  }
  return;
}


