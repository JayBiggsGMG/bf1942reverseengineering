// Function: FUN_00634810
// Address: 00634810


int __fastcall FUN_00634810(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}


