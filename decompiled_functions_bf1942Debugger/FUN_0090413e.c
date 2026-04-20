/*
 * Program: BF1942_r.exe
 * Function: FUN_0090413e
 * Entry: 0090413e
 * Naming: address-based
 */


bool FUN_0090413e(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  
  cVar2 = FUN_008ffbe4(param_1,param_2);
  if (cVar2 != '\0') {
    iVar1 = *param_2;
    uVar3 = FUN_0090b1f7();
    cVar2 = (**(code **)(iVar1 + 0x80))(param_1,in_ECX + 8,"Navigate tree",uVar3);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_2 + 0x50))(unaff_EBX,in_ECX + 0xc,&DAT_00bb5c3c);
      return cVar2 != '\0';
    }
  }
  return false;
}


