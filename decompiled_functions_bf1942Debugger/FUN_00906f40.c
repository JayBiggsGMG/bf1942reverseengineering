/*
 * Program: BF1942_r.exe
 * Function: FUN_00906f40
 * Entry: 00906f40
 * Naming: address-based
 */


bool FUN_00906f40(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  undefined4 uVar2;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if (cVar1 != '\0') {
    uVar2 = 0;
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 8,"Focus X",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_2 + 0x6c))(uVar2,in_ECX + 0xc,"Focus Y",0);
      return cVar1 != '\0';
    }
  }
  return false;
}


