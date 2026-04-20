/*
 * Program: BF1942_r.exe
 * Function: FUN_00692653
 * Entry: 00692653
 * Naming: address-based
 */


bool FUN_00692653(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if (((cVar1 != '\0') &&
      (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0xc,"First part",0), cVar1 != '\0'))
     && (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x10,"Middle part",0),
        cVar1 != '\0')) {
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x14,"Last part",0);
    return cVar1 != '\0';
  }
  return false;
}


