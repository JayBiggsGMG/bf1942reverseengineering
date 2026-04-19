// Function: FUN_004b35e0
// Address: 004b35e0


undefined4 FUN_004b35e0(undefined1 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004a6290();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    *puVar1 = &PTR_LAB_008db814;
    *(undefined1 *)(puVar1 + 3) = param_1;
    FUN_004b34e0(puVar1);
    return 1;
  }
  return 0;
}


