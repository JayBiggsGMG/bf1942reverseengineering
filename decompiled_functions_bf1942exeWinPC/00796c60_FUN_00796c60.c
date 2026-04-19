// Function: FUN_00796c60
// Address: 00796c60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00796c60(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  
  piVar4 = DAT_00a89fb8;
  piVar8 = *(int **)(param_1 + 0x34);
  if (piVar8 != *(int **)(param_1 + 0x38)) {
    do {
      cVar5 = (**(code **)(**(int **)*piVar8 + 0xb8))();
      if ((cVar5 == '\0') && (puVar1 = (undefined4 *)*piVar8, _DAT_008c41ac < (float)puVar1[0x16]))
      {
        iVar2 = puVar1[0x17];
        iVar3 = *(int *)(param_1 + 0x34);
        uVar6 = (**(code **)(*(int *)*puVar1 + 0xcc))();
        if (((uVar6 & 0xffff) == 0) ||
           (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar6 & 0xffff) * 8),
           *(short *)((int)puVar1 + 6) != (short)(uVar6 >> 0x10))) {
          uVar7 = 0;
        }
        else {
          uVar7 = *puVar1;
        }
        (**(code **)(*piVar4 + 0xe4))
                  (uVar7,**(undefined4 **)(iVar3 + iVar2 * 4),*(undefined4 *)(*piVar8 + 0x58));
      }
      *(undefined4 *)(*piVar8 + 0x58) = 0;
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_1 + 0x38));
  }
  return;
}


