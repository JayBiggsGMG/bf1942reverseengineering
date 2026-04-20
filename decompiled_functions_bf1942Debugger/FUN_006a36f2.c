/*
 * Program: BF1942_r.exe
 * Function: FUN_006a36f2
 * Entry: 006a36f2
 * Naming: address-based
 */


int FUN_006a36f2(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_EDX;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  if (DAT_00c74660 == 0) {
    iVar2 = thunk_FUN_00494e6c(0xc);
    if (iVar2 == 0) {
      DAT_00c74660 = 0;
    }
    else {
      DAT_00c74660 = FUN_006a36de();
    }
  }
  iVar1 = param_1;
  iVar2 = DAT_00c74660;
  local_c = param_1;
  FUN_006a3382(&param_1,local_10);
  if (param_1 == *(int *)(iVar2 + 4)) {
    iVar3 = thunk_FUN_00494e6c(0x14);
    iVar2 = DAT_00c74668;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      DAT_00c74668 = DAT_00c74668 + 1;
      iVar2 = FUN_006a2a37(in_EDX,iVar1,local_8,iVar2);
    }
    local_c = iVar1;
    piVar4 = (int *)FUN_006a3680(local_10);
    *piVar4 = iVar2;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
    *(short *)(iVar2 + 0xe) = *(short *)(iVar2 + 0xe) + 1;
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + local_8;
  }
  return iVar2;
}


