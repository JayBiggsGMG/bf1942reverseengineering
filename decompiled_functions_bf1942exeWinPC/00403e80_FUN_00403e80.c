// Function: FUN_00403e80
// Address: 00403e80


void FUN_00403e80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = (int *)FUN_0045baf0(0xc);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = iVar1;
    piVar2[2] = *param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


