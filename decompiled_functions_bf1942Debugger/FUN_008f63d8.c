/*
 * Program: BF1942_r.exe
 * Function: FUN_008f63d8
 * Entry: 008f63d8
 * Naming: address-based
 */


bool FUN_008f63d8(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  undefined4 uVar2;
  
  cVar1 = FUN_008f624f(param_1,param_2);
  if (cVar1 != '\0') {
    uVar2 = 0;
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0xc,&DAT_00b4bc98,0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_2 + 0x6c))(uVar2,in_ECX + 0x10,&DAT_00b4bc94,0);
      return cVar1 != '\0';
    }
  }
  return false;
}


