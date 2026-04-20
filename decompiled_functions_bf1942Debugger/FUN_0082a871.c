/*
 * Program: BF1942_r.exe
 * Function: FUN_0082a871
 * Entry: 0082a871
 * Naming: address-based
 */


int FUN_0082a871(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = (**(code **)(*DAT_00d34f40 + 4))();
  if ((param_1 < uVar1) && (-1 < (int)param_1)) {
    iVar2 = *(int *)(in_ECX + 0x11c) + param_1 * 8;
  }
  else {
    iVar2 = in_ECX + 0x7c + param_2 * 8;
  }
  return iVar2;
}


