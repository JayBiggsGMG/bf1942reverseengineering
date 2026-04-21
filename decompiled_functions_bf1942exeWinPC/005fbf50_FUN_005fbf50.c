// Function: FUN_005fbf50
// Address: 005fbf50


int __fastcall FUN_005fbf50(int param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)*(int *)(param_1 + 4) >> 8);
  if (0 < *(int *)(param_1 + 4)) {
    return CONCAT31(uVar1,*(undefined1 *)(param_1 + 0x24));
  }
  return (uint)uVar1 << 8;
}


