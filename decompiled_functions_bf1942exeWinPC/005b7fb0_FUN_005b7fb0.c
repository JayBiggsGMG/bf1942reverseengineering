// Function: FUN_005b7fb0
// Address: 005b7fb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005b7fb0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_40 [16];
  
  if (*(char *)(param_1 + 0x311) != '\0') {
    if (*(int *)(param_1 + 0x18) == 1) {
      FUN_008086c9(param_1 + 0xbc,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                   *(undefined4 *)(param_1 + 0x28),
                   *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x28));
    }
    else {
      fVar1 = *(float *)(param_1 + 0x24);
      fVar2 = *(float *)(param_1 + 0x24) * _DAT_008c4220;
      fVar6 = (float10)FUN_00440320(fVar2);
      fVar7 = (float10)FUN_00467760(fVar2);
      fVar2 = (*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x2c)) / *(float *)(param_1 + 0x2c)
      ;
      *(float *)(param_1 + 0xbc) = 1.0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      *(undefined4 *)(param_1 + 0xd4) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(undefined4 *)(param_1 + 0xe4) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xec) = 0;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(float *)(param_1 + 0xbc) =
           (float)(((float10)(float)fVar6 / fVar7) * (float10)*(float *)(param_1 + 0x30));
      fVar1 = fVar1 * _DAT_008c4220;
      fVar6 = (float10)FUN_00440320(fVar1);
      fVar7 = (float10)FUN_00467760(fVar1);
      *(float *)(param_1 + 0xd0) = (float)((float10)(float)fVar6 / fVar7);
      *(float *)(param_1 + 0xe4) = fVar2;
      *(undefined4 *)(param_1 + 0xe8) = 0x3f800000;
      *(float *)(param_1 + 0xf4) = -(fVar2 * *(float *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    puVar4 = (undefined4 *)(param_1 + 0xbc);
    puVar5 = (undefined4 *)(param_1 + 0xfc);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(param_1 + 0xfc);
    puVar5 = local_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_005ad4f0(local_40);
    *(undefined1 *)(param_1 + 0x311) = 0;
  }
  return;
}


