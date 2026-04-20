/*
 * Program: BF1942_r.exe
 * Function: FUN_008866e5
 * Entry: 008866e5
 * Naming: address-based
 */


undefined4 FUN_008866e5(int param_1,int *param_2,undefined1 *param_3,undefined1 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  float10 fVar12;
  undefined1 *puVar13;
  undefined1 local_20 [12];
  undefined4 *local_14;
  int *local_10;
  float local_c;
  float local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar6 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar6) = "AIPlanInterpreter\\EntryPlaneMoveToObject.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar6) = 0x45;
  thunk_FUN_0042aa27();
  cVar4 = (**(code **)**(undefined4 **)(param_1 + 0x28))(param_2);
  if (cVar4 == '\0') {
    *param_4 = 0;
  }
  else {
    *param_4 = 1;
    *param_3 = 1;
  }
  uVar7 = (**(code **)(*param_2 + 0xcc))();
  piVar8 = (int *)FUN_007f13a4(uVar7);
  local_10 = piVar8;
  (**(code **)(*piVar8 + 0x18))();
  piVar9 = (int *)FUN_007f13a4(*(undefined4 *)(param_1 + 0x18));
  if (piVar9 == (int *)0x0) {
    *param_4 = 1;
    *param_3 = 0;
    return 1;
  }
  local_14 = (undefined4 *)(**(code **)(*piVar8 + 0x24))();
  if (piVar8 == (int *)0xffffffdc) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)piVar8[0xb];
  }
  fVar12 = (float10)(**(code **)(*piVar11 + 0x18))();
  local_c = (float)fVar12;
  if ((*(byte *)(piVar9 + 1) & 0x10) == 0) {
    local_8 = 1.0;
    goto LAB_008868a1;
  }
  fVar12 = (float10)thunk_FUN_00477ab1(3);
  local_8 = (float)fVar12;
  uVar7 = (**(code **)(*piVar8 + 0x18))();
  puVar13 = local_20;
  (**(code **)(*piVar9 + 0x18))(puVar13,uVar7);
  thunk_FUN_0046e4f4(puVar13,uVar7);
  fVar12 = (float10)thunk_FUN_00428c37();
  fVar1 = (float)fVar12;
  fVar2 = *(float *)(param_1 + 0x1c);
  if (((uint)piVar9[4] >> 2 & 1) == 0) {
    fVar12 = (float10)*(float *)(param_1 + 0x24);
  }
  else {
    if (piVar9 == (int *)0xffffffdc) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)piVar9[0xb];
    }
    fVar12 = (float10)(**(code **)(*piVar8 + 0x18))();
  }
  if (fVar2 * fVar2 < fVar1) {
    fVar3 = (fVar2 + fVar2) * (fVar2 + fVar2);
    if (fVar1 < fVar3 != (fVar1 == fVar3)) {
      uVar7 = *(undefined4 *)(param_1 + 0x38);
      fVar12 = (fVar12 / (float10)fVar2) * (float10)fVar1;
      goto LAB_0088683a;
    }
    local_8 = 1.0;
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x38);
LAB_0088683a:
    FUN_008b4538((float)fVar12,local_c,uVar7,0xbf800000,0x3f800000,0x3f800000);
  }
  *(float *)(param_1 + 0x38) = local_c;
LAB_008868a1:
  iVar6 = param_2[1];
  uVar7 = *(undefined4 *)(param_1 + 0x48);
  puVar10 = (undefined4 *)FUN_008b74f3();
  uVar5 = FUN_008c50ba(*puVar10,puVar10[1],puVar10[2],local_8,param_1 + 0x6c,param_1 + 0x60,
                       param_1 + 0x54,uVar7,iVar6);
  *param_3 = uVar5;
  *(undefined4 *)(param_1 + 0x6c) = local_14[8];
  *(undefined4 *)(param_1 + 0x70) = local_14[9];
  *(undefined4 *)(param_1 + 0x74) = local_14[10];
  *(undefined4 *)(param_1 + 0x54) = local_14[4];
  *(undefined4 *)(param_1 + 0x58) = local_14[5];
  *(undefined4 *)(param_1 + 0x5c) = local_14[6];
  *(undefined4 *)(param_1 + 0x60) = *local_14;
  *(undefined4 *)(param_1 + 100) = local_14[1];
  *(undefined4 *)(param_1 + 0x68) = local_14[2];
  *(undefined4 *)(param_1 + 0x7c) = local_14[0xd];
  return 1;
}


