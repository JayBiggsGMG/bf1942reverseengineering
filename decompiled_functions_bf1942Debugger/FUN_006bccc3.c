/*
 * Program: BF1942_r.exe
 * Function: FUN_006bccc3
 * Entry: 006bccc3
 * Naming: address-based
 */


void FUN_006bccc3(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  float10 fVar2;
  
  *in_ECX = &PTR_LAB_00b7c168;
  in_ECX[1] = 1;
  in_ECX[2] = param_1;
  FUN_005aeb25();
  thunk_FUN_0042aa27();
  in_ECX[0x20] = 0x3f800000;
  (*(code *)**(undefined4 **)in_ECX[2])();
  in_ECX[3] = 0;
  in_ECX[5] = 0x4b18967f;
  in_ECX[6] = 0x4b18967f;
  in_ECX[7] = 0x4b18967f;
  in_ECX[8] = 0xcb18967f;
  in_ECX[9] = 0xcb18967f;
  in_ECX[10] = 0xcb18967f;
  *(undefined1 *)(in_ECX + 0xd) = 1;
  fVar2 = (float10)FUN_00635bc4();
  in_ECX[0xe] = (float)fVar2;
  in_ECX[6] = 0xc0a00000;
  in_ECX[5] = 0xc1c80000;
  in_ECX[7] = 0xc1c80000;
  in_ECX[9] = 0x40a00000;
  in_ECX[8] = 0x41c80000;
  in_ECX[10] = 0x41c80000;
  *(undefined1 *)(in_ECX + 0xd) = 1;
  uVar1 = FUN_006bcc8d();
  in_ECX[4] = uVar1;
  return;
}


