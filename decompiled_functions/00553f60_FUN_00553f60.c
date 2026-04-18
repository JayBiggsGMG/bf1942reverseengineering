// Function: FUN_00553f60
// Address: 00553f60


undefined4 * __fastcall FUN_00553f60(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0050d720();
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00563c80(param_1);
    puVar1[0x47] = &PTR_LAB_008f9fa4;
    *puVar1 = &PTR_LAB_008fa120;
    puVar1[0x1b] = &PTR_LAB_008fa110;
    puVar1[0x47] = &PTR_LAB_008fa0f8;
    puVar1[0x48] = 1;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


