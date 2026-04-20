/*
 * Program: BF1942_r.exe
 * Function: FUN_005ba8c5
 * Entry: 005ba8c5
 * Naming: address-based
 */


void FUN_005ba8c5(float param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int in_ECX;
  float *pfVar11;
  uint local_8;
  
  piVar4 = (int *)FUN_004d4ccf();
  if ((piVar4 == (int *)0x0) || (cVar3 = (**(code **)(*piVar4 + 200))(), cVar3 == '\0')) {
    *(undefined1 *)(in_ECX + 0x17d) = 0;
    local_8 = 0;
    iVar5 = thunk_FUN_00473733();
    if (iVar5 != 0) {
      do {
        iVar5 = local_8 * 4;
        pfVar6 = (float *)(*(int *)(in_ECX + 0x128) + iVar5);
        if (*pfVar6 != -1.0) {
          *pfVar6 = param_1 * *(float *)(*(int *)(*(int *)(in_ECX + 0x11c) + 0x244) + iVar5) +
                    *pfVar6;
          pfVar11 = (float *)(*(int *)(in_ECX + 0x128) + iVar5);
          pfVar6 = (float *)(*(int *)(*(int *)(in_ECX + 0x11c) + 0x214) + iVar5);
          if (*pfVar6 < *pfVar11) {
            *pfVar11 = *pfVar6;
          }
        }
        if ((*(float *)(iVar5 + *(int *)(in_ECX + 0x128)) != 0.0) &&
           (pfVar6 = (float *)(*(int *)(in_ECX + 0x148) + iVar5), *pfVar6 = *pfVar6 - param_1,
           *(float *)(iVar5 + *(int *)(in_ECX + 0x148)) < 0.0)) {
          uVar7 = FUN_00921ea8();
          *(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x138)) = uVar7;
          iVar1 = *(int *)(iVar5 + *(int *)(in_ECX + 0x138));
          if (0 < iVar1) {
            pfVar6 = (float *)(*(int *)(in_ECX + 0x148) + iVar5);
            *pfVar6 = (float)iVar1 * *(float *)(*(int *)(*(int *)(in_ECX + 0x11c) + 0x234) + iVar5)
                      + *pfVar6;
            *(undefined1 *)(in_ECX + 0x17d) = 1;
          }
        }
        local_8 = local_8 + 1;
        uVar8 = thunk_FUN_00473733();
      } while (local_8 < uVar8);
    }
    iVar5 = *(int *)(in_ECX + 0x11c);
    if (*(char *)(iVar5 + 0x1ed) == '\x01') {
      if (*(char *)(in_ECX + 0x17e) != '\0') {
        iVar1 = *(int *)(in_ECX + 0x154);
        if (iVar1 != -1) {
          iVar9 = FUN_00921ea8();
          iVar9 = iVar9 + iVar1;
          fVar2 = (float)iVar9;
          *(int *)(in_ECX + 0x154) = iVar9;
          if (iVar9 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if (*(float *)(iVar5 + 0x25c) < fVar2) {
            uVar7 = FUN_00921ea8();
            *(undefined4 *)(in_ECX + 0x154) = uVar7;
          }
        }
        *(float *)(in_ECX + 0x178) = param_1 * *(float *)(iVar5 + 0x250);
      }
      FUN_005ba6da();
    }
    if (*(char *)(*(int *)(in_ECX + 0x11c) + 0x1ec) == '\x01') {
      if (*(char *)(in_ECX + 0x17c) != '\0') {
        uVar8 = 0;
        iVar5 = thunk_FUN_00473733();
        if (iVar5 != 0) {
          do {
            iVar5 = uVar8 * 4;
            pfVar6 = (float *)(iVar5 + *(int *)(in_ECX + 0x15c));
            if (*pfVar6 != -1.0) {
              *pfVar6 = param_1 * *(float *)(*(int *)(*(int *)(in_ECX + 0x11c) + 0x2b8) + iVar5) +
                        *pfVar6;
              pfVar6 = (float *)(iVar5 + *(int *)(in_ECX + 0x15c));
              pfVar11 = (float *)(iVar5 + *(int *)(*(int *)(in_ECX + 0x11c) + 0x288));
              if (*pfVar11 < *pfVar6) {
                *pfVar6 = *pfVar11;
              }
            }
            uVar8 = uVar8 + 1;
            uVar10 = thunk_FUN_00473733();
          } while (uVar8 < uVar10);
        }
      }
      FUN_005ba7da();
    }
  }
  return;
}


