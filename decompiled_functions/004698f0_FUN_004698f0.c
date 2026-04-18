// Function: FUN_004698f0
// Address: 004698f0


void __thiscall FUN_004698f0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = **(int **)(param_1 + 4);
  }
  iVar1 = *(int *)(iVar3 + 4);
  piVar2 = (int *)FUN_0045baf0(0xc);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    piVar2[1] = iVar1;
    piVar2[2] = *param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


