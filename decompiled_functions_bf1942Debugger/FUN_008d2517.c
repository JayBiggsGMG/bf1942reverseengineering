/*
 * Program: BF1942_r.exe
 * Function: FUN_008d2517
 * Entry: 008d2517
 * Naming: address-based
 */


void FUN_008d2517(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_0050cb7f();
  if (iVar1 != 0) {
    do {
      uVar2 = FUN_0050cb7f();
      if (uVar2 <= uVar3) {
        return;
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x48) + uVar3 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      uVar2 = FUN_0050cb7f();
    } while (uVar3 < uVar2);
  }
  return;
}


