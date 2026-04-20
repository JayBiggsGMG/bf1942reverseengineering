/*
 * Program: BF1942_r.exe
 * Function: FUN_0063dcff
 * Entry: 0063dcff
 * Naming: address-based
 */


void FUN_0063dcff(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  if (*(char *)(in_ECX + 0x311) != '\0') {
    if (*(int *)(in_ECX + 0x18) == 1) {
      FUN_0092690c(in_ECX + 0xbc,*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38),
                   *(undefined4 *)(in_ECX + 0x28),
                   *(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28));
    }
    else {
      fVar4 = *(float *)(in_ECX + 0x24);
      fVar1 = *(float *)(in_ECX + 0x28);
      fVar2 = *(float *)(in_ECX + 0x2c);
      fVar3 = *(float *)(in_ECX + 0x24) * 0.5;
      fVar8 = (float10)FUN_00568715(fVar3);
      fVar9 = (float10)thunk_FUN_0049a05d(fVar3);
      fVar3 = *(float *)(in_ECX + 0x30);
      fVar4 = fVar4 * 0.5;
      fVar10 = (float10)FUN_00568715(fVar4);
      fVar11 = (float10)thunk_FUN_0049a05d(fVar4);
      fVar1 = (fVar1 + fVar2) / *(float *)(in_ECX + 0x2c);
      thunk_FUN_0042af41();
      *(float *)(in_ECX + 0xbc) = (float)(((float10)(float)fVar8 / fVar9) * (float10)fVar3);
      *(float *)(in_ECX + 0xd0) = (float)((float10)(float)fVar10 / fVar11);
      *(float *)(in_ECX + 0xe4) = fVar1;
      *(undefined4 *)(in_ECX + 0xe8) = 0x3f800000;
      *(float *)(in_ECX + 0xf4) = -(fVar1 * *(float *)(in_ECX + 0x28));
      *(undefined4 *)(in_ECX + 0xf8) = 0;
    }
    puVar6 = (undefined4 *)(in_ECX + 0xbc);
    puVar7 = (undefined4 *)(in_ECX + 0xfc);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_006335d2();
    *(undefined1 *)(in_ECX + 0x311) = 0;
  }
  return;
}


