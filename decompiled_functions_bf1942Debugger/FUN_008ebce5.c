/*
 * Program: BF1942_r.exe
 * Function: FUN_008ebce5
 * Entry: 008ebce5
 * Naming: address-based
 */


bool FUN_008ebce5(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  char *pcVar2;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if (((cVar1 != '\0') &&
      (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 8,"Value",0), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xc,"End value"), cVar1 != '\0')) {
    pcVar2 = "Reset value";
    cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x14,"Reset value");
    if ((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x10,&DAT_00b94724), cVar1 != '\0')) {
      cVar1 = (**(code **)(*param_2 + 0x6c))(pcVar2,in_ECX + 0x18,&DAT_00bb5ee8,0);
      return cVar1 != '\0';
    }
  }
  return false;
}


