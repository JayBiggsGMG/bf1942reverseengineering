/*
 * Program: BF1942_r.exe
 * Function: FUN_004e9bb9
 * Entry: 004e9bb9
 * Naming: address-based
 */


int FUN_004e9bb9(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined4 local_14;
  int local_10;
  undefined1 local_c [8];
  
  iVar2 = FUN_004e8939();
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar3 = (**(code **)(*DAT_00c285dc + 0x48))(0xc3ea,param_2,param_1);
  *(int **)(iVar3 + 0x94) = piVar1;
  iVar2 = *piVar1;
  fVar4 = (float10)thunk_FUN_0047180d();
  (**(code **)(iVar2 + 0x30))((float)fVar4);
  *(undefined4 *)(iVar3 + 0xc0) = 0;
  iVar2 = thunk_FUN_00494e6c(0xc);
  if (iVar2 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_004dea4d();
  }
  iVar2 = 0;
  if (local_10 != 0) {
    local_14 = param_1;
    FUN_004de8b5(local_c,&local_14);
    iVar2 = iVar3;
  }
  return iVar2;
}


