/*
 * Program: BF1942_r.exe
 * Function: FUN_0091ae8a
 * Entry: 0091ae8a
 * Naming: address-based
 */


void FUN_0091ae8a(void)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  
  if ((*(char *)(in_ECX + 8) == '\0') || (*(char *)(in_ECX + 9) == '\0')) {
    *(undefined1 *)(in_ECX + 9) = 0;
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 9) = 0;
    *(undefined1 *)(in_ECX + 8) = 0;
    fVar2 = (float10)FUN_00919ff8(*(undefined4 *)(in_ECX + 4));
    cVar1 = FUN_0091aad2((float)fVar2);
    if (cVar1 == '\0') {
      cVar1 = FUN_0091ab0c((float)fVar2);
      if (cVar1 == '\0') {
        FUN_0091ab8c((float)fVar2);
      }
    }
  }
  return;
}


