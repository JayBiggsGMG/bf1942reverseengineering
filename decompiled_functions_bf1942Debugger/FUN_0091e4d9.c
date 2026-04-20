/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e4d9
 * Entry: 0091e4d9
 * Naming: address-based
 */


undefined1 FUN_0091e4d9(void)

{
  char cVar1;
  int in_ECX;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar2 = 0;
  uVar3 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      uVar2 = uVar3;
      if (*(int *)(uVar4 * 4 + *(int *)(in_ECX + 0x2c)) != 0) {
        cVar1 = FUN_009125d3();
        if (cVar1 == '\0') {
          *(undefined1 *)(uVar4 + *(int *)(in_ECX + 0x3c)) = 0;
        }
        else {
          uVar2 = 1;
        }
      }
      uVar4 = uVar4 + 1;
      uVar3 = uVar2;
    } while (uVar4 < *(uint *)(in_ECX + 4));
  }
  *(undefined1 *)(in_ECX + 0x91) = uVar2;
  return uVar2;
}


