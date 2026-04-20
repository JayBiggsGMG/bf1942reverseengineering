/*
 * Program: BF1942_r.exe
 * Function: FUN_008d1e30
 * Entry: 008d1e30
 * Naming: address-based
 */


undefined4
FUN_008d1e30(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  undefined4 uVar2;
  
  param_3 = param_3 + -0x40;
  uVar2 = FUN_0080416c();
  if ((char)uVar2 != '\0') {
    FUN_0089f3f7(&param_1);
    cVar1 = FUN_0089f136(param_5);
    if ((cVar1 != '\0') && (cVar1 = FUN_008d1cdf(param_5,param_4), cVar1 != '\0')) {
      return 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


