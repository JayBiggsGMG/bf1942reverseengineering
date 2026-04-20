/*
 * Program: BF1942_r.exe
 * Function: FUN_0091b32a
 * Entry: 0091b32a
 * Naming: address-based
 */


void FUN_0091b32a(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x5c);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    piVar1 = piVar2 + 4;
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + *piVar1 * 4) + 0x58))();
    FUN_006b8cc4(piVar1);
    FUN_006c7dd8();
    piVar1 = *(int **)(in_ECX + 0x5c);
  }
  FUN_006c8e8f();
  FUN_00919a78();
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x3c) != 0) {
    do {
      *(undefined1 *)(uVar3 + *(int *)(in_ECX + 0x74)) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 0x3c));
  }
  FUN_0091aee8();
  return;
}


