/*
 * Program: BF1942_r.exe
 * Function: FUN_008e97c9
 * Entry: 008e97c9
 * Naming: address-based
 */


bool FUN_008e97c9(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if ((((((cVar1 != '\0') &&
         (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0xc,"Value",0), cVar1 != '\0')) &&
        (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x10,"End value",0), cVar1 != '\0')
        ) && ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x18,"Start time",0),
              cVar1 != '\0' &&
              (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x1c,"Start percentage",0),
              cVar1 != '\0')))) &&
      ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x20,"End time",0), cVar1 != '\0' &&
       ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x24,"Delay",0), cVar1 != '\0' &&
        (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x2c,&DAT_00bb5eec,0),
        cVar1 != '\0')))))) &&
     (cVar1 = (**(code **)(*param_2 + 0x68))(param_1,in_ECX + 0x14,"Next action",0), cVar1 != '\0'))
  {
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x30,&DAT_00bb5ee8,0);
    return cVar1 != '\0';
  }
  return false;
}


