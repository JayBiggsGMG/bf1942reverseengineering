/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e724
 * Entry: 0091e724
 * Naming: address-based
 */


void FUN_0091e724(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  
  if (*(float *)(in_ECX + 0x88) < 0.0) {
    *(undefined1 *)(in_ECX + 0x58) = 0;
    *(float *)(in_ECX + 0x88) = 0.0;
    uVar3 = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + uVar3 * 4);
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) != '\0')) {
          cVar2 = FUN_0091e5ca(uVar3);
          if (cVar2 == '\0') {
            FUN_0091e2a4(uVar3);
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(in_ECX + 4));
    }
    *(undefined1 *)(in_ECX + 0x90) = 1;
  }
  return;
}


