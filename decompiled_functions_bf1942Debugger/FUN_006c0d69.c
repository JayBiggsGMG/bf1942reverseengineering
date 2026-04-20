/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0d69
 * Entry: 006c0d69
 * Naming: address-based
 */


undefined4
FUN_006c0d69(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_006c0b58(1,param_1,param_3,param_4,param_5,param_6);
  cVar2 = FUN_006c0b58(2,param_2,param_3,param_4,param_5,param_6);
  if ((cVar1 == '\0') || (cVar2 == '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


