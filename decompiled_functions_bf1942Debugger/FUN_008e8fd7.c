/*
 * Program: BF1942_r.exe
 * Function: FUN_008e8fd7
 * Entry: 008e8fd7
 * Naming: address-based
 */


undefined4 FUN_008e8fd7(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0xc,"String",0), cVar1 != '\0')) &&
      (cVar1 = (**(code **)(*param_2 + 0x7c))(param_1,in_ECX + 8,"Style",0), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x10,&DAT_00bb5dd0,0), cVar1 != '\0'))
  {
    if (*(char *)(in_ECX + 0x70) == '\0') {
      FUN_0072d819();
      *(undefined1 *)(in_ECX + 0x70) = 1;
    }
    return 1;
  }
  return 0;
}


