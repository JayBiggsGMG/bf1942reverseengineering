// Function: FUN_005437f0
// Address: 005437f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005437f0(int param_1,float param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  piVar6 = (int *)FUN_00484900();
  if ((piVar6 == (int *)0x0) || (cVar5 = (**(code **)(*piVar6 + 200))(), cVar5 == '\0')) {
    *(undefined1 *)(param_1 + 0x17d) = 0;
    for (uVar9 = 0;
        (*(int *)(param_1 + 0x148) != 0 &&
        (uVar9 < (uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2)));
        uVar9 = uVar9 + 1) {
      pfVar1 = (float *)(*(int *)(param_1 + 0x128) + uVar9 * 4);
      if (*(int *)(*(int *)(param_1 + 0x128) + uVar9 * 4) != -0x40800000) {
        *pfVar1 = param_2 * *(float *)(*(int *)(*(int *)(param_1 + 0x11c) + 0x244) + uVar9 * 4) +
                  *pfVar1;
        iVar2 = *(int *)(*(int *)(param_1 + 0x11c) + 0x214);
        if (*(float *)(iVar2 + uVar9 * 4) < *(float *)(*(int *)(param_1 + 0x128) + uVar9 * 4)) {
          *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar9 * 4) =
               *(undefined4 *)(iVar2 + uVar9 * 4);
        }
      }
      if ((*(float *)(*(int *)(param_1 + 0x128) + uVar9 * 4) != _DAT_008c41ac) &&
         (*(float *)(*(int *)(param_1 + 0x148) + uVar9 * 4) =
               *(float *)(*(int *)(param_1 + 0x148) + uVar9 * 4) - param_2,
         *(float *)(*(int *)(param_1 + 0x148) + uVar9 * 4) < _DAT_008c41ac)) {
        uVar7 = FUN_00804af0();
        *(undefined4 *)(*(int *)(param_1 + 0x138) + uVar9 * 4) = uVar7;
        iVar2 = *(int *)(*(int *)(param_1 + 0x138) + uVar9 * 4);
        if (0 < iVar2) {
          pfVar1 = (float *)(*(int *)(param_1 + 0x148) + uVar9 * 4);
          *pfVar1 = (float)iVar2 *
                    *(float *)(*(int *)(*(int *)(param_1 + 0x11c) + 0x234) + uVar9 * 4) + *pfVar1;
          *(undefined1 *)(param_1 + 0x17d) = 1;
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0x11c);
    if (*(char *)(iVar2 + 0x1ed) == '\x01') {
      if (*(char *)(param_1 + 0x17e) != '\0') {
        iVar3 = *(int *)(param_1 + 0x154);
        if (iVar3 != -1) {
          iVar8 = FUN_00804af0();
          iVar8 = iVar8 + iVar3;
          fVar4 = (float)iVar8;
          *(int *)(param_1 + 0x154) = iVar8;
          if (iVar8 < 0) {
            fVar4 = fVar4 + _DAT_008c40a0;
          }
          if (*(float *)(iVar2 + 0x25c) < fVar4) {
            uVar7 = FUN_00804af0();
            *(undefined4 *)(param_1 + 0x154) = uVar7;
          }
        }
        *(float *)(param_1 + 0x178) = param_2 * *(float *)(iVar2 + 0x250);
      }
      FUN_005435c0();
    }
    if (*(char *)(*(int *)(param_1 + 0x11c) + 0x1ec) == '\x01') {
      if (*(char *)(param_1 + 0x17c) != '\0') {
        for (uVar9 = 0;
            (iVar2 = *(int *)(param_1 + 0x15c), iVar2 != 0 &&
            (uVar9 < (uint)(*(int *)(param_1 + 0x160) - iVar2 >> 2))); uVar9 = uVar9 + 1) {
          pfVar1 = (float *)(iVar2 + uVar9 * 4);
          if (*pfVar1 != -1.0) {
            *pfVar1 = param_2 * *(float *)(*(int *)(*(int *)(param_1 + 0x11c) + 0x2b8) + uVar9 * 4)
                      + *pfVar1;
            iVar2 = *(int *)(*(int *)(param_1 + 0x11c) + 0x288);
            if (*(float *)(iVar2 + uVar9 * 4) < *(float *)(*(int *)(param_1 + 0x15c) + uVar9 * 4)) {
              *(undefined4 *)(*(int *)(param_1 + 0x15c) + uVar9 * 4) =
                   *(undefined4 *)(iVar2 + uVar9 * 4);
            }
          }
        }
      }
      FUN_005436e0();
    }
  }
  return;
}


