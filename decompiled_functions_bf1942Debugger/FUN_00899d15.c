/*
 * Program: BF1942_r.exe
 * Function: FUN_00899d15
 * Entry: 00899d15
 * Naming: address-based
 */


void FUN_00899d15(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  undefined4 uVar7;
  int in_ECX;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  piVar5 = DAT_00d35248;
  piVar8 = *(int **)(in_ECX + 0x34);
  if (piVar8 != *(int **)(in_ECX + 0x38)) {
    do {
      cVar6 = (**(code **)(**(int **)*piVar8 + 0xb8))();
      if ((cVar6 == '\0') && (puVar1 = (undefined4 *)*piVar8, 0.0 < (float)puVar1[0x16])) {
        iVar2 = puVar1[0x17];
        iVar3 = *(int *)(in_ECX + 0x34);
        uVar7 = (**(code **)(*(int *)*puVar1 + 0xcc))();
        iVar4 = *piVar5;
        uVar10 = *(undefined4 *)(*piVar8 + 0x58);
        uVar9 = **(undefined4 **)(iVar3 + iVar2 * 4);
        uVar7 = FUN_007f13a4(uVar7);
        (**(code **)(iVar4 + 0xe4))(uVar7,uVar9,uVar10);
      }
      iVar2 = *piVar8;
      piVar8 = piVar8 + 1;
      *(undefined4 *)(iVar2 + 0x58) = 0;
    } while (piVar8 != *(int **)(in_ECX + 0x38));
  }
  return;
}


