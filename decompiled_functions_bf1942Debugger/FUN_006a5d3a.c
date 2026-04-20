/*
 * Program: BF1942_r.exe
 * Function: FUN_006a5d3a
 * Entry: 006a5d3a
 * Naming: address-based
 */


int FUN_006a5d3a(uint param_1,uint param_2)

{
  int iVar1;
  int in_ECX;
  bool bVar2;
  
  bVar2 = param_1 < 0x1002;
  if ((param_1 == 0x1002) &&
     (bVar2 = param_2 < *(uint *)(in_ECX + 0x8c), param_2 == *(uint *)(in_ECX + 0x8c))) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0x18 - (uint)bVar2;
  }
  return iVar1;
}


