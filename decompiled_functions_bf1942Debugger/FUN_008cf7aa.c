/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf7aa
 * Entry: 008cf7aa
 * Naming: address-based
 */


void FUN_008cf7aa(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14 [2];
  int local_c;
  int local_8;
  
  iVar2 = DAT_00d34b7c;
  if (*(int *)(param_1 + 8) != 0) {
    local_c = DAT_00d34b74;
    FUN_008a0e61(DAT_00d34b74 * DAT_00d34b7c);
    piVar1 = *(int **)(param_1 + 4);
    local_14[0] = 0;
    if ((piVar1 != (int *)0x0) && (piVar4 = (int *)*piVar1, piVar4 != piVar1)) {
      do {
        puVar10 = local_1c;
        puVar9 = local_14;
        puVar8 = local_14;
        iVar6 = iVar2;
        iVar7 = local_c;
        FUN_00921ea8(iVar2,local_c,puVar8,puVar9,puVar10);
        FUN_00921ea8();
        FUN_008cf4f6(iVar6,iVar7,puVar8,puVar9,puVar10);
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)*(int *)(param_1 + 4));
    }
    iVar6 = 0;
    if (0 < iVar2) {
      do {
        iVar5 = 0;
        iVar7 = iVar6;
        if (0 < local_c) {
          do {
            local_8 = iVar7;
            cVar3 = FUN_008041fd(local_8);
            if (cVar3 == '\0') {
              FUN_0080418e(iVar6,iVar5,1);
            }
            local_8 = local_8 + iVar2;
            iVar5 = iVar5 + 1;
            iVar7 = local_8;
          } while (iVar5 < local_c);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
    thunk_FUN_00494f9e(local_18);
  }
  return;
}


