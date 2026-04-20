/*
 * Program: BF1942_r.exe
 * Function: FUN_008ca2b8
 * Entry: 008ca2b8
 * Naming: address-based
 */


void FUN_008ca2b8(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  in_ECX[1] = param_1;
  in_ECX[4] = param_4;
  in_ECX[5] = param_5;
  in_ECX[6] = param_6;
  *in_ECX = &PTR_FUN_00bb3c60;
  in_ECX[2] = param_2;
  in_ECX[3] = param_3;
  in_ECX[7] = param_7;
  FUN_008ca1fa();
  FUN_008c9066(0);
  iVar3 = param_2 * param_3 + 1;
  piVar1 = (int *)thunk_FUN_00494ed3(iVar3 * 0xc + 4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar3;
    _vector_constructor_iterator_(piVar1 + 1,0xc,iVar3,FUN_008c9997);
  }
  uVar2 = FUN_008c881b();
  in_ECX[9] = uVar2;
  return;
}


