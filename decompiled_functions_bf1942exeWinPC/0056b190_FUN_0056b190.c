// Function: FUN_0056b190
// Address: 0056b190


undefined4 * FUN_0056b190(void)

{
  undefined4 *puVar1;
  undefined4 unaff_retaddr;
  
  DAT_009a1cf0 = DAT_009a1cf0 + 1;
  puVar1 = (undefined4 *)(**(code **)(*DAT_009a1cf8 + 0x10))(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[3] = unaff_retaddr;
    puVar1[4] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


