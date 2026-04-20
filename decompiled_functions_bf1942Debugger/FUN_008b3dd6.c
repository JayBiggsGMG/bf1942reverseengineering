/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3dd6
 * Entry: 008b3dd6
 * Naming: address-based
 */


undefined4 FUN_008b3dd6(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int in_ECX;
  byte bVar7;
  float10 fVar8;
  undefined1 local_10 [12];
  
  uVar3 = (**(code **)(*param_1 + 0xcc))();
  piVar4 = (int *)FUN_007f13a4(uVar3);
  if (piVar4 == (int *)0x0) {
    DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
    iVar6 = DAT_00d238e8 * 4;
    *(char **)(&DAT_00d238c8 + iVar6) = "AIBotActionPlan\\BAPConPosition.cpp";
    *(undefined4 *)(&DAT_00d238a8 + iVar6) = 0x5b;
    uVar3 = CONCAT31((int3)((uint)iVar6 >> 8),1);
  }
  else {
    if (*(char *)(in_ECX + 0x10) == '\0') {
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x18))();
      fVar1 = *pfVar5 - **(float **)(in_ECX + 8);
      fVar2 = pfVar5[2] - (*(float **)(in_ECX + 8))[1];
      fVar1 = fVar2 * fVar2 + fVar1 * fVar1;
      bVar7 = fVar1 < *(float *)(in_ECX + 0xc) |
              (byte)((ushort)((ushort)(fVar1 == *(float *)(in_ECX + 0xc)) << 0xe) >> 8);
    }
    else {
      uVar3 = (**(code **)(*piVar4 + 0x18))();
      thunk_FUN_0046e4f4(local_10,uVar3);
      fVar8 = (float10)thunk_FUN_00428c37();
      bVar7 = fVar8 < (float10)*(float *)(in_ECX + 0xc) |
              (byte)((ushort)((ushort)(fVar8 == (float10)*(float *)(in_ECX + 0xc)) << 0xe) >> 8);
    }
    if ((POPCOUNT(bVar7) & 1U) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}


