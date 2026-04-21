// Original: setPostAbsoluteBoneTransform
// Cleaned: setPostAbsoluteBoneTransform
// Address: 0x0826C740


/* dice::ref2::world::AnimatedBundle::setPostAbsoluteBoneTransform(int, dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::world::AnimatedBundle::setPostAbsoluteBoneTransform
          (AnimatedBundle *this,int param_1,Mat4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar2 = *(int **)(this + 0x114);
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    iVar1 = param_1 * 0xe8;
    if (*(int *)(iVar3 + 0x88 + iVar1) == 0) {
      *(int *)(iVar3 + 0x88 + iVar1) = iVar1 + 0x8c + iVar3;
    }
    puVar4 = *(undefined4 **)(*piVar2 + 0x88 + iVar1);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

