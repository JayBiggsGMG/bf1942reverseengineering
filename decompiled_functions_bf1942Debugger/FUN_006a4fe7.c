/*
 * Program: BF1942_r.exe
 * Function: FUN_006a4fe7
 * Entry: 006a4fe7
 * Naming: address-based
 */


void FUN_006a4fe7(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7a998;
  in_ECX[1] = 1;
  in_ECX[2] = param_1;
  FUN_005aeb25();
  in_ECX[0xc] = 0;
  thunk_FUN_0042aa27();
  FUN_006a46d7();
  *(undefined8 *)(in_ECX + 0x22) = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x29] = 0xbf800000;
  in_ECX[0x28] = 0x3f800000;
  in_ECX[0x2a] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  thunk_FUN_0042af41();
  FUN_006a4fbc();
  if (*(char *)(in_ECX[2] + 0x618) != '\0') {
    FUN_006a4f9f();
  }
  return;
}


