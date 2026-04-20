/*
 * Program: BF1942_r.exe
 * Function: FUN_008f019f
 * Entry: 008f019f
 * Naming: address-based
 */


bool FUN_008f019f(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_2 + 0x4c))(param_1,in_ECX + 0xc,"Picture"), cVar1 != '\0')) &&
      (cVar1 = (**(code **)(*param_2 + 0x4c))(param_1,in_ECX + 0x10,"Fill picture"), cVar1 != '\0'))
     && (((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x14,&DAT_00b796e0,0),
          cVar1 != '\0' &&
          (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x18,"Maximum value",0),
          cVar1 != '\0')) &&
         (cVar1 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x1c,"Horizontal align"), cVar1 != '\0')))
     ) {
    cVar1 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x1d,"Fill order");
    return cVar1 != '\0';
  }
  return false;
}


