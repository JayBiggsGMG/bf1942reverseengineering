// Function: FUN_00616740
// Address: 00616740


uint __fastcall FUN_00616740(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (*(int *)(param_1 + 4) == 0) {
      return 0xffff;
    }
    if ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c) <= uVar2) break;
    iVar1 = FUN_00580ef0();
    if (iVar1 == 0) {
      return uVar2 & 0xffff;
    }
    uVar2 = uVar2 + 1;
  }
  return 0xffff;
}


