// Function: FUN_006d7340
// Address: 006d7340


void __fastcall FUN_006d7340(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  int iStack_3c;
  undefined4 auStack_38 [4];
  undefined4 auStack_28 [5];
  int *piStack_14;
  
  auStack_38[0] = (**(code **)(*DAT_0097d76c + 0x20))();
  piVar3 = (int *)FUN_00508de0();
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(DAT_008de484);
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x40))();
      FUN_00469ea0(uVar4);
      iVar10 = 0;
      do {
        FUN_007dd7f0(iVar10,0);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 10);
      piVar3 = (int *)*piStack_14;
      iVar10 = 0;
      if (piVar3 != piStack_14) {
        piVar9 = (int *)(param_1 + 0x84);
        do {
          piVar1 = (int *)piVar3[4];
          cVar8 = '\0';
          cVar2 = (**(code **)(*piVar1 + 0x14))();
          if (cVar2 == '\0') {
            cVar8 = '\x02';
          }
          else {
            iVar5 = (**(code **)(*piVar1 + 0xc))();
            if ((iVar5 != 0) && (iStack_3c != 0)) {
              if (iVar5 == iStack_3c) {
                cVar8 = '\x01';
              }
              else {
                cVar8 = (*(int *)(iStack_3c + 0xac) != *(int *)(iVar5 + 0xac)) + '\x03';
              }
            }
          }
          FUN_007dd7f0(iVar10,cVar8);
          iVar5 = (**(code **)(*piVar1 + 8))(DAT_008dcbc4);
          if (iVar5 != 0) {
            piVar1 = *(int **)(iVar5 + 0x4c);
            if (piVar1 == (int *)0x0) {
              FUN_00468e00(&iStack_3c,*piStack_14,piStack_14);
              FUN_0045bb60(piStack_14);
              return;
            }
            piVar6 = (int *)(**(code **)(*piVar1 + 8))(DAT_008de480);
            if (piVar6 == (int *)0x0) {
              piVar6 = (int *)(**(code **)(*piVar1 + 8))(DAT_008de47c);
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0x30))(auStack_28);
                iVar5 = FUN_00804af0();
                piVar9[-10] = iVar5;
                puVar7 = auStack_28;
                goto LAB_006d74ac;
              }
            }
            else {
              (**(code **)(*piVar6 + 0x30))(&iStack_3c);
              iVar5 = FUN_00804af0();
              piVar9[-10] = iVar5;
              puVar7 = auStack_38;
LAB_006d74ac:
              (**(code **)(*piVar6 + 0x30))(puVar7);
              iVar5 = FUN_00804af0();
              *piVar9 = iVar5;
            }
            if ((piVar9[-10] == 0) && (*piVar9 == 0)) {
              FUN_007dd7f0(iVar10,0);
            }
          }
          FUN_00742f70();
          iVar10 = iVar10 + 1;
          piVar9 = piVar9 + 1;
        } while (piVar3 != piStack_14);
      }
      FUN_00468e00(&iStack_3c,*piStack_14,piStack_14);
      FUN_0045bb60(piStack_14);
    }
  }
  return;
}


