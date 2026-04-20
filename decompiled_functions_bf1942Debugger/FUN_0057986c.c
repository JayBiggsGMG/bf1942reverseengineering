/*
 * Program: BF1942_r.exe
 * Function: FUN_0057986c
 * Entry: 0057986c
 * Naming: address-based
 */


float10 FUN_0057986c(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  undefined1 *puVar7;
  undefined1 local_40 [4];
  int local_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  uint local_c;
  uint local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x3c))();
  local_24 = *(undefined4 *)(iVar1 + 0x30);
  uStack_20 = *(undefined4 *)(iVar1 + 0x34);
  uStack_1c = *(undefined4 *)(iVar1 + 0x38);
  fVar6 = (float10)(**(code **)(*DAT_00c54448 + 0x40))(&local_24);
  if ((float10)100.0 <= fVar6) {
    return (float10)255.0;
  }
  FUN_005760c4(0);
  local_18 = *(undefined4 *)(DAT_00c56f84 + 0x3c);
  uStack_10 = *(undefined4 *)(DAT_00c56f84 + 0x44);
  local_14 = 0;
  thunk_FUN_0042be2c();
  iVar1 = (**(code **)(*param_1 + 0x3c))();
  local_30 = *(undefined4 *)(iVar1 + 0x30);
  uStack_2c = *(undefined4 *)(iVar1 + 0x34);
  puVar7 = local_40;
  uStack_28 = *(undefined4 *)(iVar1 + 0x38);
  fVar6 = (float10)(**(code **)(*param_1 + 0x44))(puVar7);
  FUN_00578248(&local_18,&local_30,(float)fVar6,puVar7);
  uVar3 = 0;
  uVar5 = 0;
  local_8 = 0;
  uVar4 = 0;
  iVar1 = FUN_00574c54();
  if (iVar1 != 0) {
    param_1 = (int *)local_3c;
    do {
      fVar6 = (float10)(**(code **)(*DAT_00c54448 + 0x40))(param_1);
      if ((float10)100.0 <= fVar6) {
        local_8 = local_8 + 1;
      }
      else {
        local_c = uVar4;
        uVar4 = FUN_00921ea8();
        uVar5 = uVar5 + 1;
      }
      param_1 = (int *)((int)param_1 + 0xc);
      uVar3 = uVar3 + 1;
      uVar2 = FUN_00574c54();
    } while (uVar3 < uVar2);
    if (local_8 < uVar5) {
      param_1 = (int *)(float)(int)(uVar4 / uVar5);
      if ((int)(uVar4 / uVar5) < 0) {
        param_1 = (int *)((float)param_1 + 4.2949673e+09);
      }
      goto LAB_0057998f;
    }
  }
  param_1 = (int *)0x437f0000;
LAB_0057998f:
  FUN_0052b087();
  return (float10)(float)param_1;
}


