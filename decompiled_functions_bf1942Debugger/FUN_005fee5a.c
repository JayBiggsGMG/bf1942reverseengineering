/*
 * Program: BF1942_r.exe
 * Function: FUN_005fee5a
 * Entry: 005fee5a
 * Naming: address-based
 */


void FUN_005fee5a(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  *in_ECX = &PTR_LAB_00b61088;
  in_ECX[1] = 1;
  in_ECX[2] = *param_1;
  in_ECX[3] = param_1[1];
  in_ECX[4] = param_1[2];
  in_ECX[5] = param_2;
  FUN_005dab04(0);
  iVar2 = 2;
  do {
    iVar1 = thunk_FUN_00494e6c(0xc);
    if (iVar1 == 0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      param_1 = (undefined4 *)FUN_005dc5b3();
    }
    FUN_005dc56d(&param_1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


