// Function: FUN_0056fa00
// Address: 0056fa00


undefined4 * __fastcall FUN_0056fa00(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0050d720();
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00537010(param_1);
    *puVar1 = &PTR_LAB_008fc7f8;
    puVar1[0x1b] = &PTR_LAB_008fc7e4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


