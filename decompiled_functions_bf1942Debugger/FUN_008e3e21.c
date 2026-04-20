/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3e21
 * Entry: 008e3e21
 * Naming: address-based
 */


bool FUN_008e3e21(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  if (((cVar1 != '\0') &&
      (cVar1 = (**(code **)(*param_2 + 0x68))(param_1,in_ECX + 0x10,"Create new action",0),
      cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x14,"Create new string",0),
     cVar1 != '\0')) {
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x18,"Profile name",0);
    return cVar1 != '\0';
  }
  return false;
}


