/*
 * Program: BF1942_r.exe
 * Function: FUN_008fc31b
 * Entry: 008fc31b
 * Naming: address-based
 */


bool FUN_008fc31b(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  if (((cVar1 != '\0') &&
      (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 4,"Variable",0), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 8,"Modify value"), cVar1 != '\0')) {
    cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xc,"Limit value");
    return cVar1 != '\0';
  }
  return false;
}


