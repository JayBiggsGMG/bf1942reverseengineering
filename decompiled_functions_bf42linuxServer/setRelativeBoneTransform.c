// Original: setRelativeBoneTransform
// Cleaned: setRelativeBoneTransform
// Address: 0x0826C700


/* dice::ref2::world::AnimatedBundle::setRelativeBoneTransform(int, dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::world::AnimatedBundle::setRelativeBoneTransform
          (AnimatedBundle *this,int param_1,Mat4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int **)(this + 0x114) != (int *)0x0) {
    puVar2 = (undefined4 *)(param_1 * 0xe8 + **(int **)(this + 0x114) + 8);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}

