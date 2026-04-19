// Function: FUN_00832840
// Address: 00832840


/* WARNING: Removing unreachable block (ram,0x00832ac4) */
/* WARNING: Removing unreachable block (ram,0x00832ad1) */
/* WARNING: Removing unreachable block (ram,0x00832adb) */
/* WARNING: Removing unreachable block (ram,0x00832aee) */
/* WARNING: Removing unreachable block (ram,0x00832af4) */
/* WARNING: Removing unreachable block (ram,0x00832a27) */
/* WARNING: Removing unreachable block (ram,0x00832928) */
/* WARNING: Removing unreachable block (ram,0x0083293c) */
/* WARNING: Removing unreachable block (ram,0x00832940) */
/* WARNING: Removing unreachable block (ram,0x00832944) */
/* WARNING: Removing unreachable block (ram,0x00832a45) */
/* WARNING: Removing unreachable block (ram,0x00832ba9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00832840(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_14;
  
  iVar8 = param_3;
  if (*(int *)(param_4 + 4) != 0) {
    FUN_0045bb60(*(int *)(param_4 + 4));
  }
  *(undefined4 *)(param_4 + 4) = 0;
  *(undefined4 *)(param_4 + 8) = 0;
  *(undefined4 *)(param_4 + 0xc) = 0;
  if (*(int *)(param_3 + 4) != 0) {
    FUN_0045bb60(*(int *)(param_3 + 4));
  }
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0xc) = 0;
  param_3 = 0;
  do {
    while( true ) {
      iVar1 = *(int *)(param_2 + 4);
      if ((iVar1 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar1 >> 2) <= param_3)) {
        puVar6 = (undefined4 *)FUN_0045baf0(0);
        puVar9 = puVar6;
        for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
          *(undefined1 *)puVar9 = 0;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        piVar7 = (int *)FUN_0045baf0(8);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          iVar8 = *(int *)(param_1 + 0x10);
          piVar7[1] = iVar8;
          iVar8 = FUN_0045baf0(iVar8 * 4);
          *piVar7 = iVar8;
          iVar8 = 0;
          if (0 < piVar7[1]) {
            do {
              *(undefined4 *)(*piVar7 + iVar8 * 4) = 0xffffffff;
              iVar8 = iVar8 + 1;
            } while (iVar8 < piVar7[1]);
          }
        }
        while (_DAT_008c41e8 != -1.0) {
          puVar9 = (undefined4 *)(local_14 * 4);
          *(undefined1 *)(local_14 + (int)puVar6) = 1;
          FUN_00830620(piVar7,*puVar9);
          iVar8 = *(int *)(param_4 + 4);
          if ((iVar8 == 0) ||
             ((uint)(*(int *)(param_4 + 0xc) - iVar8 >> 2) <=
              (uint)(*(int *)(param_4 + 8) - iVar8 >> 2))) {
            FUN_00831640(*(undefined4 *)(param_4 + 8),1,puVar9);
          }
          else {
            puVar4 = *(undefined4 **)(param_4 + 8);
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *puVar9;
            }
            *(undefined4 **)(param_4 + 8) = puVar4 + 1;
          }
        }
        if (piVar7 != (int *)0x0) {
          FUN_0045bb60(*piVar7);
          *piVar7 = 0;
          FUN_0045bb60(piVar7);
        }
        FUN_0045bb60(puVar6);
        return;
      }
      iVar2 = *(int *)(iVar1 + param_3 * 4);
      iVar3 = *(int *)(iVar2 + 0x10);
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(iVar2 + 0x14) - iVar3 >> 2;
      }
      if (*(uint *)(param_1 + 0x14) <= uVar5) break;
      uVar5 = 0;
      while( true ) {
        iVar1 = *(int *)(*(int *)(param_2 + 4) + param_3 * 4);
        iVar2 = *(int *)(iVar1 + 0x10);
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x14) - iVar2 >> 2) <= uVar5)) break;
        FUN_00831640(0,1,*(int *)(*(int *)(*(int *)(param_2 + 4) + param_3 * 4) + 0x10) + uVar5 * 4)
        ;
        uVar5 = uVar5 + 1;
      }
      iVar1 = *(int *)(*(int *)(param_2 + 4) + param_3 * 4);
      if (iVar1 == 0) {
LAB_00832a0f:
        param_3 = param_3 + 1;
      }
      else {
        if (*(int *)(iVar1 + 0x10) != 0) {
          FUN_0045bb60(*(int *)(iVar1 + 0x10));
        }
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        FUN_0045bb60(iVar1);
        param_3 = param_3 + 1;
      }
    }
    puVar9 = (undefined4 *)(iVar1 + param_3 * 4);
    iVar1 = *(int *)(iVar8 + 4);
    if ((iVar1 == 0) ||
       ((uint)(*(int *)(iVar8 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(iVar8 + 8) - iVar1 >> 2))) {
      FUN_00831640(*(undefined4 *)(iVar8 + 8),1,puVar9);
      goto LAB_00832a0f;
    }
    puVar6 = *(undefined4 **)(iVar8 + 8);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = *puVar9;
    }
    *(undefined4 **)(iVar8 + 8) = puVar6 + 1;
    param_3 = param_3 + 1;
  } while( true );
}


