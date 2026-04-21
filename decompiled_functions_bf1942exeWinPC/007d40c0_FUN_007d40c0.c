// Function: FUN_007d40c0
// Address: 007d40c0


undefined4 __fastcall FUN_007d40c0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x6c);
    iVar2 = *(int *)(iVar1 + 4);
    piVar3 = (int *)FUN_0045baf0(0xc);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar1;
      piVar3[1] = iVar2;
      piVar3[2] = 3;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00468bd0(1);
  }
  return 0;
}


