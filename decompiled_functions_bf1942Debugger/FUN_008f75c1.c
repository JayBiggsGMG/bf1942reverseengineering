/*
 * Program: BF1942_r.exe
 * Function: FUN_008f75c1
 * Entry: 008f75c1
 * Naming: address-based
 */


bool FUN_008f75c1(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008f73a9(param_1,param_2);
  if ((cVar1 != '\0') &&
     (cVar1 = (**(code **)(*param_2 + 0x1c))
                        (in_ECX + 0xc,"Event type (OBS; DO NOT USE!, OLD CLASS)"), cVar1 != '\0')) {
    cVar1 = (**(code **)(*param_2 + 0x3c))(in_ECX + 0x10,"Event data(OBS; DO NOT USE!, OLD CLASS)");
    return cVar1 != '\0';
  }
  return false;
}


