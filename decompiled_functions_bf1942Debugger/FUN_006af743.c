/*
 * Program: BF1942_r.exe
 * Function: FUN_006af743
 * Entry: 006af743
 * Naming: address-based
 */


void FUN_006af743(float param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  *(undefined1 *)(in_ECX + 5) = 1;
  uVar3 = 0;
  iVar1 = FUN_006ae605();
  if (iVar1 != 0) {
    do {
      if (uVar3 == 0) {
        *(float *)(*(int *)(in_ECX + 0x150) + 4) =
             param_1 + *(float *)(*(int *)(in_ECX + 0x150) + 4);
      }
      if (uVar3 == 1) {
        *(float *)(*(int *)(in_ECX + 0x150) + 0x10) =
             param_2 + *(float *)(*(int *)(in_ECX + 0x150) + 0x10);
      }
      uVar3 = uVar3 + 1;
      uVar2 = FUN_006ae605();
    } while (uVar3 < uVar2);
  }
  return;
}


