// Function: FUN_00554200
// Address: 00554200


undefined4 * __fastcall FUN_00554200(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0050d720();
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00563c80(param_1);
    *puVar1 = &PTR_LAB_008fa218;
    puVar1[0x1b] = &PTR_LAB_008fa204;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


