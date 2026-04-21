// Function: FUN_0078c6c0
// Address: 0078c6c0


undefined4 * __fastcall FUN_0078c6c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x29; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0x3f800000;
    puVar2 = puVar2 + 1;
  }
  puVar2 = param_1 + 0x29;
  for (iVar1 = 0x150; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0x3f800000;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


