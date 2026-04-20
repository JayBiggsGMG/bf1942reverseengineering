/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc984
 * Entry: 005bc984
 * Naming: address-based
 */


void FUN_005bc984(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_005c8eab(param_1);
  *in_ECX = &PTR_LAB_00b588d8;
  in_ECX[0x1b] = &PTR_LAB_00b588c8;
  in_ECX[0x47] = &PTR_LAB_00b588a8;
  in_ECX[0x60] = param_1;
  in_ECX[0x61] = *(undefined4 *)(param_1 + 0x2fc);
  in_ECX[0x62] = *(undefined4 *)(param_1 + 0x2f8);
  in_ECX[99] = 0;
  in_ECX[100] = *(undefined4 *)(param_1 + 0x2cc);
  *(undefined1 *)(in_ECX + 0x65) = 0;
  in_ECX[0x66] = 1;
  iVar1 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if (iVar1 == 0) {
    if (*(char *)(in_ECX[0x60] + 0x304) == '\0') {
      in_ECX[100] = 0xffffffff;
    }
  }
  else {
    FUN_0050050a(0x1000,0);
    FUN_0050050a(0x4000,2);
  }
  FUN_0050050a(0,2);
  return;
}


