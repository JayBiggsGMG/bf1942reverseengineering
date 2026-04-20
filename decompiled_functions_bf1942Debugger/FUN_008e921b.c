/*
 * Program: BF1942_r.exe
 * Function: FUN_008e921b
 * Entry: 008e921b
 * Naming: address-based
 */


bool FUN_008e921b(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if (((((cVar1 != '\0') &&
        (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0xc,"Value",0), cVar1 != '\0')) &&
       (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x10,"End value",0), cVar1 != '\0'))
      && ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x14,"Start time",0),
          cVar1 != '\0' &&
          (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x18,"Start percentage",0),
          cVar1 != '\0')))) &&
     ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x1c,"End time",0), cVar1 != '\0' &&
      ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x20,"Delay",0), cVar1 != '\0' &&
       (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x28,&DAT_00bb5eec,0), cVar1 != '\0'
       )))))) {
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x2c,&DAT_00bb5ee8,0);
    return cVar1 != '\0';
  }
  return false;
}


