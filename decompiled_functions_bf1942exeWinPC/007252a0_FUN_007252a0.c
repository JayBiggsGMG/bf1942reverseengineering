// Function: FUN_007252a0
// Address: 007252a0


void __fastcall FUN_007252a0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 100) + 0x10))(*(int *)(param_1 + 4) << 2);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      *(undefined4 *)(iVar1 + iVar2 * 4) = unaff_retaddr;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 4));
  }
  piVar3 = *(int **)(param_1 + 0x3c);
  do {
    if (piVar3 == *(int **)(param_1 + 0x40)) {
LAB_007252f6:
      iVar2 = *(int *)(param_1 + 0x3c);
      if ((iVar2 != 0) &&
         ((uint)(*(int *)(param_1 + 0x40) - iVar2 >> 2) <
          (uint)(*(int *)(param_1 + 0x44) - iVar2 >> 2))) {
        piVar3 = *(int **)(param_1 + 0x40);
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar1;
        }
        *(int **)(param_1 + 0x40) = piVar3 + 1;
        return;
      }
      FUN_0056dcd0(*(undefined4 *)(param_1 + 0x40),1,&stack0xfffffff8);
      return;
    }
    if (*piVar3 == iVar1) {
      if (-1 < (int)piVar3 - (int)*(int **)(param_1 + 0x3c) >> 2) {
        (**(code **)(**(int **)(param_1 + 100) + 0x18))(iVar1);
        return;
      }
      goto LAB_007252f6;
    }
    piVar3 = piVar3 + 1;
  } while( true );
}


