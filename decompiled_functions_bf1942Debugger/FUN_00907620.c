/*
 * Program: BF1942_r.exe
 * Function: FUN_00907620
 * Entry: 00907620
 * Naming: address-based
 */


void FUN_00907620(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if (param_4 == 0) {
    iVar1 = *in_ECX;
    uVar2 = FUN_008fed24();
    (**(code **)(iVar1 + 0x60))(param_1,param_2,param_3,uVar2);
  }
  else {
    (**(code **)(*in_ECX + 0x60))(param_1,param_2,param_3,param_4);
  }
  return;
}


