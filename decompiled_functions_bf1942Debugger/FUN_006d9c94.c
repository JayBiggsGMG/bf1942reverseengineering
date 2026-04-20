/*
 * Program: BF1942_r.exe
 * Function: FUN_006d9c94
 * Entry: 006d9c94
 * Naming: address-based
 */


void FUN_006d9c94(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b7e050;
  *in_ECX = &PTR_LAB_00b7e110;
  in_ECX[1] = &PTR_LAB_00b7e100;
  in_ECX[2] = 1;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0x45fa0000;
  in_ECX[0xd] = 0x461c4000;
  FUN_006d905c(0);
  FUN_0064fc48(0);
  FUN_0064fc48(0);
  FUN_0064fc48(0);
  FUN_00633ac8(0);
  FUN_00633ac8(0);
  in_ECX[0x2a] = 0x3f800000;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x2b] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  *(undefined1 *)((int)in_ECX + 0xa2) = 1;
  in_ECX[0x29] = 0x42200000;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  *(undefined1 *)(in_ECX + 0x2e) = 0;
  *(undefined1 *)((int)in_ECX + 0xb9) = 0;
  in_ECX[0x2f] = 0;
  return;
}


