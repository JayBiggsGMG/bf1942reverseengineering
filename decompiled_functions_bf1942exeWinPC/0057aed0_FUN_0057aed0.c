// Function: FUN_0057aed0
// Address: 0057aed0


void FUN_0057aed0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    piVar2 = (int *)FUN_0045baf0(0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      piVar2[1] = iVar1;
      piVar2[2] = *param_3;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00468bd0(1);
  }
  return;
}


