/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6fb5
 * Entry: 005e6fb5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005e6fb5(void)

{
  undefined4 *puVar1;
  undefined4 unaff_retaddr;
  
  _DAT_00c4cc10 = _DAT_00c4cc10 + 1;
  puVar1 = (undefined4 *)(**(code **)(*DAT_00c4cc18 + 0x10))(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    FUN_005e651d(0);
    puVar1[4] = 0;
    puVar1[3] = unaff_retaddr;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


