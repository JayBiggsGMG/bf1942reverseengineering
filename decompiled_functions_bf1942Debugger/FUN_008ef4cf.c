/*
 * Program: BF1942_r.exe
 * Function: FUN_008ef4cf
 * Entry: 008ef4cf
 * Naming: address-based
 */


bool FUN_008ef4cf(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_2 + 0x6c))
                          (param_1,in_ECX + 8,"Picture name (without extension)",0), cVar1 != '\0'))
      && (cVar1 = (**(code **)(*param_2 + 0x3c))(in_ECX + 0xc,"Frames"), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x10,"Start"), cVar1 != '\0')) {
    cVar1 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x11,"Looping");
    return cVar1 != '\0';
  }
  return false;
}


