// Original: playFaceAnimation
// Cleaned: playFaceAnimation
// Address: 0x082751D0


/* dice::ref2::world::BFSoldier::playFaceAnimation(int) */

void __regparm2 dice::ref2::world::BFSoldier::playFaceAnimation(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 in_EDX;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  iVar2 = *(int *)(in_stack_00000004 + 0x278);
  if (iVar2 != *(int *)(in_stack_00000004 + 0x27c)) {
    do {
      piVar1 = (int *)(**(code **)(**(int **)(iVar2 + 4) + 8))
                                (*(int **)(iVar2 + 4),IID_IAnimatedBundle,in_EDX,in_EDX);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x18))(piVar1,in_stack_00000008);
        return;
      }
      iVar2 = iVar2 + 0x10;
      in_EDX = 0;
    } while (iVar2 != *(int *)(in_stack_00000004 + 0x27c));
  }
  return;
}

