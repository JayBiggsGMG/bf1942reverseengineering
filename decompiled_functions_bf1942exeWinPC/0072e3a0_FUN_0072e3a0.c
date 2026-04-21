// Function: FUN_0072e3a0
// Address: 0072e3a0


undefined4 * __fastcall FUN_0072e3a0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0050d720();
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00537010(param_1);
    *puVar1 = &PTR_LAB_00934750;
    puVar1[0x1b] = &PTR_LAB_00934740;
    puVar1[0x47] = 1;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


