// Function: FUN_0046f8b0
// Address: 0046f8b0


undefined1 __thiscall
FUN_0046f8b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = FUN_0045baf0(0x2c);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_00474860(param_2,param_1,param_3,param_4,param_5);
  if (iVar3 != 0) {
    iVar1 = *(int *)(param_1 + 0x44);
    iVar2 = *(int *)(iVar1 + 4);
    piVar4 = (int *)FUN_0045baf0(0xc);
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar1;
      piVar4[1] = iVar2;
      piVar4[2] = iVar3;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00468bd0(1);
  }
  return 0;
}


