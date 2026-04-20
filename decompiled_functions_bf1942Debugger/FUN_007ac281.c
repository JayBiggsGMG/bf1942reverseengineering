/*
 * Program: BF1942_r.exe
 * Function: FUN_007ac281
 * Entry: 007ac281
 * Naming: address-based
 */


void FUN_007ac281(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  int iStack00000004;
  int *local_38;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  int *local_c;
  
  local_10 = (**(code **)(*DAT_00c285dc + 0x20))();
  piVar3 = (int *)FUN_0057b6bd();
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(0xc4c5);
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x40))();
      thunk_FUN_004ad15a(uVar4);
      iVar8 = 0;
      do {
        FUN_008f1722(iVar8,0);
        iVar8 = iVar8 + 1;
      } while (iVar8 < 10);
      local_c = (int *)*local_38;
      iStack00000004 = 0;
      if (local_c != local_38) {
        piVar3 = (int *)(in_ECX + 0x84);
        do {
          piVar1 = (int *)local_c[4];
          cVar7 = '\0';
          cVar2 = (**(code **)(*piVar1 + 0x14))();
          if (cVar2 == '\0') {
            cVar7 = '\x02';
          }
          else {
            iVar8 = (**(code **)(*piVar1 + 0xc))();
            if ((iVar8 != 0) && (local_10 != 0)) {
              if (iVar8 == local_10) {
                cVar7 = '\x01';
              }
              else {
                cVar7 = (*(int *)(local_10 + 0xac) != *(int *)(iVar8 + 0xac)) + '\x03';
              }
            }
          }
          FUN_008f1722(iStack00000004,cVar7);
          iVar8 = (**(code **)(*piVar1 + 8))(0xc378);
          if (iVar8 != 0) {
            piVar1 = *(int **)(iVar8 + 0x4c);
            if (piVar1 == (int *)0x0) break;
            piVar5 = (int *)(**(code **)(*piVar1 + 8))(0xc4c4);
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)(**(code **)(*piVar1 + 8))(0xc4c3);
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 0x30))(local_28);
                iVar8 = FUN_00921ea8();
                puVar6 = local_30;
                goto LAB_007ac3c4;
              }
            }
            else {
              (**(code **)(*piVar5 + 0x30))(local_18);
              iVar8 = FUN_00921ea8();
              puVar6 = local_20;
LAB_007ac3c4:
              piVar3[-10] = iVar8;
              (**(code **)(*piVar5 + 0x30))(puVar6);
              iVar8 = FUN_00921ea8();
              *piVar3 = iVar8;
            }
            if ((piVar3[-10] == 0) && (*piVar3 == 0)) {
              FUN_008f1722(iStack00000004,0);
            }
          }
          thunk_FUN_0046e20d();
          iStack00000004 = iStack00000004 + 1;
          piVar3 = piVar3 + 1;
        } while (local_c != local_38);
      }
      thunk_FUN_004acd1d();
    }
  }
  return;
}


