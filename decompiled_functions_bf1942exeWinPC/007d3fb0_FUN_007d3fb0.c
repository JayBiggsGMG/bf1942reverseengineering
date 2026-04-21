// Function: FUN_007d3fb0
// Address: 007d3fb0


void __thiscall FUN_007d3fb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  iVar2 = *(int *)(iVar1 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar1;
    piVar3[1] = iVar2;
    piVar3[2] = param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


