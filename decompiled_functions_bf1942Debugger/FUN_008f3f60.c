/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3f60
 * Entry: 008f3f60
 * Naming: address-based
 */


bool FUN_008f3f60(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_2 + 0x50))(param_1,in_ECX + 0xc,&DAT_00bb5c3c), cVar1 != '\0'))
      && (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 8,"String",0), cVar1 != '\0')) &&
     (((cVar1 = (**(code **)(*param_2 + 0x3c))(in_ECX + 0x10,"Max characters(-1 = no limit)"),
       cVar1 != '\0' &&
       (cVar1 = (**(code **)(*param_2 + 0x3c))(in_ECX + 0x2c,"Index"), cVar1 != '\0')) &&
      (cVar1 = (**(code **)(*param_2 + 0x3c))(in_ECX + 0x30,"Max index"), cVar1 != '\0')))) {
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x34,"Current index",0);
    return cVar1 != '\0';
  }
  return false;
}


