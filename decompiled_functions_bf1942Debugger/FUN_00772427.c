/*
 * Program: BF1942_r.exe
 * Function: FUN_00772427
 * Entry: 00772427
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00772427(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if (param_1 == 1) {
    FUN_007721b3();
    uVar8 = 0x3fa00000;
    uVar3 = _DAT_00bfe8d0;
  }
  else if (param_1 == 3) {
    FUN_007721b3();
    uVar8 = 0x3f480000;
    uVar3 = _DAT_00bfe8d4;
  }
  else {
    if (param_1 != 4) {
      if (param_1 == 5) {
        FUN_007721b3();
        uVar8 = 0x3f200000;
        uVar3 = _DAT_00bfe8dc;
        goto LAB_00772521;
      }
      if ((param_1 < 7) || (8 < param_1)) {
        FUN_007721b3();
        piVar1 = *(int **)(in_ECX + 4);
        piVar2 = (int *)*piVar1;
        while (piVar2 != piVar1) {
          puVar4 = (undefined4 *)thunk_FUN_00494e6c(0x20);
          if (puVar4 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            puVar5 = (undefined4 *)piVar2[4];
            puVar7 = puVar4;
            for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar7 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar7 = puVar7 + 1;
            }
          }
          puVar5 = (undefined4 *)FUN_00771fcb(piVar2 + 3);
          *puVar5 = puVar4;
          FUN_00770fd8();
          piVar1 = *(int **)(in_ECX + 4);
        }
        return;
      }
    }
    FUN_007721b3();
    uVar8 = 0x3f31c71c;
    uVar3 = _DAT_00bfe8d8;
  }
LAB_00772521:
  FUN_00772210(uVar3,uVar8);
  return;
}


