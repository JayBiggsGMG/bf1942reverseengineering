/*
 * Program: BF1942_r.exe
 * Function: FUN_008fb44f
 * Entry: 008fb44f
 * Naming: address-based
 */


bool FUN_008fb44f(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008faf44(param_1,param_2);
  if ((cVar1 != '\0') &&
     (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xc,"Min value"), cVar1 != '\0')) {
    cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x10,"Max value");
    return cVar1 != '\0';
  }
  return false;
}


