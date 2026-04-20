/*
 * Program: BF1942_r.exe
 * Function: FUN_007233cf
 * Entry: 007233cf
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00723473) */
/* WARNING: Removing unreachable block (ram,0x007234a1) */

void FUN_007233cf(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  float *pfVar8;
  float10 fVar9;
  undefined4 uVar10;
  
  uVar3 = param_1;
  uVar10 = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x54);
  fVar9 = (float10)FUN_006038ce(param_1,0x3f800000);
  fVar9 = (float10)FUN_004ef93d((float)fVar9,uVar10);
  *(float *)(in_ECX + 0x50) = (float)fVar9;
  uVar10 = 0xbf800000;
  fVar9 = (float10)FUN_006038ce(param_2,0x3f800000);
  fVar9 = (float10)FUN_004ef93d((float)fVar9,uVar10);
  *(float *)(in_ECX + 0x54) = (float)fVar9;
  (**(code **)(*DAT_00c549c4 + 0x30))();
  (**(code **)(*DAT_00c549c4 + 0x30))();
  uVar10 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 0x60) = uVar10;
  uVar10 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 100) = uVar10;
  pcVar4 = (char *)(**(code **)(**(int **)(in_ECX + 0x4c) + 0x24))();
  if ((pcVar4 == "Select") ||
     (puVar5 = (undefined *)(**(code **)(**(int **)(in_ECX + 0x4c) + 0x24))(),
     puVar5 == &DAT_00b848b8)) {
    param_1 = 0;
    iVar6 = FUN_00722e36();
    if (iVar6 != 0) {
      fVar1 = (float)*(int *)(in_ECX + 0x60);
      if (*(int *)(in_ECX + 0x60) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      pfVar8 = *(float **)(in_ECX + 0x30);
      do {
        if ((*pfVar8 < fVar1 != (*pfVar8 == fVar1)) && (fVar1 <= pfVar8[2])) {
          fVar2 = (float)*(int *)(in_ECX + 100);
          if (*(int *)(in_ECX + 100) < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if ((pfVar8[1] <= fVar2) && (fVar2 < pfVar8[3] != (fVar2 == pfVar8[3]))) {
            *(float *)(in_ECX + 0x68) = pfVar8[4];
          }
        }
        param_1 = param_1 + 1;
        pfVar8 = pfVar8 + 5;
        uVar7 = FUN_00722e36();
      } while (param_1 < uVar7);
    }
  }
  (**(code **)(**(int **)(in_ECX + 0x4c) + 0x10))(uVar3,param_2,param_3,in_ECX + 0x14,param_4);
  return;
}


