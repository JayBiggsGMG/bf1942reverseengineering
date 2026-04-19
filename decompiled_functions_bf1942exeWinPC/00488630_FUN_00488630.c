// Function: FUN_00488630
// Address: 00488630


void __fastcall FUN_00488630(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined **local_d [2];
  undefined4 local_5;
  undefined1 local_1;
  
  uVar1 = *(uint *)(param_1 + 0x560);
  if (uVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x150);
    piVar3 = (int *)*piVar2;
    iVar7 = 0;
    while (piVar3 != piVar2) {
      iVar5 = FUN_00804af0();
      iVar7 = iVar7 + iVar5;
      FUN_00742f70();
    }
    if (((int)uVar1 < iVar7) && (uVar4 = *(uint *)(param_1 + 0x154), piVar3 != piVar2)) {
      do {
        iVar5 = piVar3[4];
        iVar7 = *(int *)(iVar5 + 0xc);
        if ((float)(int)(uVar1 / uVar4) < (float)*(int *)(iVar5 + 0x10) * (float)iVar7) {
          iVar6 = FUN_00804af0();
          if (iVar6 < 0x105) {
            if (10 < iVar7) {
              iVar7 = iVar7 + -5;
              if (iVar7 < 0xb) {
                iVar7 = 10;
              }
              *(int *)(iVar5 + 0xc) = iVar7;
              local_1 = (undefined1)iVar7;
              local_5 = 0;
              local_d[0] = &PTR_LAB_008d8480;
              FUN_004b3c90(local_d);
              local_d[0] = &PTR_LAB_008d8450;
            }
          }
          else {
            *(int *)(iVar5 + 0x10) = iVar6;
          }
        }
        FUN_00742f70();
      } while (piVar3 != (int *)*(int *)(param_1 + 0x150));
    }
  }
  return;
}


