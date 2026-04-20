/*
 * Program: BF1942_r.exe
 * Function: FUN_008f035e
 * Entry: 008f035e
 * Naming: address-based
 */


bool FUN_008f035e(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0xc,"Picture",0), cVar1 != '\0')) &&
      (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x10,"Fill picture",0), cVar1 != '\0'
      )) && (((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x1c,&DAT_00b796e0,0),
              cVar1 != '\0' &&
              (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x20,"Maximum value",0),
              cVar1 != '\0')) &&
             ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x24,&DAT_00bb7914,0),
              cVar1 != '\0' &&
              (cVar1 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x28,"Horizontal align"),
              cVar1 != '\0')))))) {
    cVar1 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x29,"Fill order");
    return cVar1 != '\0';
  }
  return false;
}


