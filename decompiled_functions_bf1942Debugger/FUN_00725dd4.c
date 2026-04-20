/*
 * Program: BF1942_r.exe
 * Function: FUN_00725dd4
 * Entry: 00725dd4
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00725e92) */
/* WARNING: Removing unreachable block (ram,0x00725ec3) */

void FUN_00725dd4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  char *_Str1;
  int iVar3;
  uint uVar4;
  int in_ECX;
  float *pfVar5;
  float10 fVar6;
  undefined4 uVar7;
  
  uVar7 = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x44);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x48);
  fVar6 = (float10)FUN_006038ce(param_1,0x3f800000);
  fVar6 = (float10)FUN_004ef93d((float)fVar6,uVar7);
  *(float *)(in_ECX + 0x44) = (float)fVar6;
  uVar7 = 0xbf800000;
  fVar6 = (float10)FUN_006038ce(param_2,0x3f800000);
  fVar6 = (float10)FUN_004ef93d((float)fVar6,uVar7);
  *(float *)(in_ECX + 0x48) = (float)fVar6;
  (**(code **)(**(int **)(in_ECX + 0x3c) + 0x10))(param_1,param_2,param_3,in_ECX + 0x14,param_4);
  (**(code **)(*DAT_00c549c4 + 0x30))();
  (**(code **)(*DAT_00c549c4 + 0x30))();
  uVar7 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 0xbc) = uVar7;
  uVar7 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 0xc0) = uVar7;
  _Str1 = (char *)(**(code **)(**(int **)(in_ECX + 0x3c) + 0x24))();
  iVar3 = strcmp(_Str1,"Select");
  if (iVar3 == 0) {
    param_1 = 0;
    iVar3 = FUN_00724fa2();
    if (iVar3 != 0) {
      fVar1 = (float)*(int *)(in_ECX + 0xbc);
      if (*(int *)(in_ECX + 0xbc) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      pfVar5 = *(float **)(in_ECX + 0xac);
      do {
        if ((*pfVar5 < fVar1 != (*pfVar5 == fVar1)) && (fVar1 <= pfVar5[2])) {
          fVar2 = (float)*(int *)(in_ECX + 0xc0);
          if (*(int *)(in_ECX + 0xc0) < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if ((pfVar5[1] <= fVar2) && (fVar2 < pfVar5[3] != (fVar2 == pfVar5[3]))) {
            *(float *)(in_ECX + 0xb8) = pfVar5[4];
          }
        }
        param_1 = param_1 + 1;
        pfVar5 = pfVar5 + 5;
        uVar4 = FUN_00724fa2();
      } while (param_1 < uVar4);
    }
  }
  return;
}


