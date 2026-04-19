// Function: FUN_0067ce30
// Address: 0067ce30


undefined4 * FUN_0067ce30(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_80 [64];
  undefined4 local_40 [16];
  
  FUN_004f7ca0(DAT_00a5b0e8);
  FUN_0040e440(DAT_00a5b0ec);
  puVar2 = &DAT_00a5b0f8;
  puVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0040cb50(local_40,local_80);
  return &DAT_00a5b0f8;
}


