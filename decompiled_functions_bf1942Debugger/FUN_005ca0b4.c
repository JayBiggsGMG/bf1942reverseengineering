/*
 * Program: BF1942_r.exe
 * Function: FUN_005ca0b4
 * Entry: 005ca0b4
 * Naming: address-based
 */


void FUN_005ca0b4(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  float10 fVar2;
  
  FUN_005b3a61(param_1);
  in_ECX[0xb6] = &PTR_LAB_00b59ea8;
  *in_ECX = &PTR_LAB_00b5a918;
  in_ECX[0x1b] = &PTR_LAB_00b5a908;
  in_ECX[0x47] = &PTR_LAB_00b5a8e8;
  in_ECX[0xb6] = &PTR_LAB_00b5a8b4;
  in_ECX[0xb7] = 1;
  uVar1 = *(undefined4 *)(param_1 + 0x558);
  in_ECX[0xbb] = 0;
  *(undefined1 *)(in_ECX + 0xba) = 0;
  in_ECX[0xb8] = 0xffffffff;
  in_ECX[0xbc] = 0;
  in_ECX[0xb9] = uVar1;
  in_ECX[0xbd] = 0;
  *(undefined1 *)(in_ECX + 0x8a) = 1;
  fVar2 = (float10)FUN_00602944();
  in_ECX[0xbe] = (float)fVar2;
  return;
}


