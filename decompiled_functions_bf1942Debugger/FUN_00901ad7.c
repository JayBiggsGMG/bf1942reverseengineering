/*
 * Program: BF1942_r.exe
 * Function: FUN_00901ad7
 * Entry: 00901ad7
 * Naming: address-based
 */


bool FUN_00901ad7(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  bVar2 = false;
  if (cVar1 != '\0') {
    cVar1 = FUN_0090133b(param_2);
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


