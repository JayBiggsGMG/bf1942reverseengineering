/*
 * Program: BF1942_r.exe
 * Function: FUN_007812a7
 * Entry: 007812a7
 * Naming: address-based
 */


void FUN_007812a7(float param_1,float param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = thunk_FUN_00496dae();
  if ((cVar1 != '\0') && (*(char *)(in_ECX + 0x5c) == '\0')) {
    if (*(float *)(in_ECX + 0x58) <= 6.0) {
      if (*(char *)(in_ECX + 0x54) == '\0') {
        *(float *)(in_ECX + 0x58) = param_1 + *(float *)(in_ECX + 0x58);
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x54) = 1;
    }
  }
  FUN_007a2ec1(0);
  *(undefined1 *)(DAT_00c1de90 + 0xf9) = 1;
  cVar1 = FUN_007b2481();
  if (cVar1 == '\0') {
    cVar1 = FUN_007b238b();
    if ((cVar1 == '\0') && (*(char *)(DAT_00c1c248 + 300) == '\0')) {
      if (*(char *)(in_ECX + 0x54) != '\0') {
        cVar1 = thunk_FUN_00496dca();
        if (cVar1 == '\0') {
          *(undefined4 *)(DAT_00c1de90 + 0x100) = 1;
          goto LAB_00781377;
        }
      }
      *(undefined4 *)(DAT_00c1de90 + 0x100) = 3;
      FUN_00780c9d();
      goto LAB_00781377;
    }
  }
  *(undefined4 *)(DAT_00c1de90 + 0x100) = 0;
LAB_00781377:
  FUN_0077c9a4(param_1 * param_2);
  FUN_007b8240();
  *(undefined1 *)(DAT_00c1de90 + 0xec) = 0;
  *(undefined1 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x82) = 1;
  *(undefined1 *)(*(int *)(DAT_00d0a410 + 0x44) + 10) = 0;
  FUN_0077e9a4();
  *(undefined4 *)(DAT_00c1de90 + 0x650) = 0;
  *(undefined1 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x25) = 0;
  if (*(int *)(DAT_00c1de90 + 0x100) == 1) {
    FUN_00780556(0,4);
  }
  return;
}


