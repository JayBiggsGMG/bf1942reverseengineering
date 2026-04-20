/*
 * Program: BF1942_r.exe
 * Function: FUN_008a66df
 * Entry: 008a66df
 * Naming: address-based
 */


void FUN_008a66df(void)

{
  undefined4 *in_ECX;
  
  FUN_0082a330();
  FUN_0082a3e9();
  *in_ECX = &PTR_FUN_00baf930;
  in_ECX[1] = &PTR_LAB_00baf858;
  FUN_008a2fd4(0);
  FUN_008a301d(0);
  FUN_008a3066(0);
  in_ECX[0xe] = 0x3f800000;
  in_ECX[0xf] = 0x41200000;
  in_ECX[0x10] = 0;
  thunk_FUN_0047fed0();
  FUN_008a30af(0);
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x19] = 0xf;
  return;
}


