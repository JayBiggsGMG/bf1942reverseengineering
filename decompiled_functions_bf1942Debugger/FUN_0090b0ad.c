/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b0ad
 * Entry: 0090b0ad
 * Naming: address-based
 */


bool FUN_0090b0ad(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  undefined4 uVar2;
  
  cVar1 = FUN_0090b4b3(param_1,param_2);
  if (cVar1 != '\0') {
    uVar2 = 0;
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x14,"Description",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_2 + 0x68))(uVar2,in_ECX + 0x18,"Action",0);
      return cVar1 != '\0';
    }
  }
  return false;
}


