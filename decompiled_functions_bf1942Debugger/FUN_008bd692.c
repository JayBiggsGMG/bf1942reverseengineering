/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd692
 * Entry: 008bd692
 * Naming: address-based
 */


undefined4 FUN_008bd692(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  float10 fVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIBotActionPlan\\BAPConObjectDistanceToPoint.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x58;
  piVar2 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 8));
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  if (*(char *)(in_ECX + 0x14) == '\0') {
    if (*(char *)(in_ECX + 0x15) == '\0') {
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
      goto LAB_008bd760;
    }
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
    local_14 = puVar3[2];
    local_18 = puVar3[1];
    local_1c = *puVar3;
  }
  else {
    if (piVar2 == (int *)0xffffffdc) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)piVar2[0xb];
    }
    if (piVar5 == (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
      local_10 = *puVar3;
      local_c = puVar3[1];
      local_8 = puVar3[2];
    }
    else {
      (**(code **)(*piVar5 + 0x28))(&local_10);
    }
    if (*(char *)(in_ECX + 0x15) == '\0') {
      puVar3 = &local_10;
LAB_008bd760:
      thunk_FUN_0046e4f4(&local_1c,puVar3);
      fVar6 = (float10)thunk_FUN_00428c37();
      goto LAB_008bd774;
    }
    local_1c = local_10;
    local_18 = local_c;
    local_14 = local_8;
  }
  fVar6 = (float10)FUN_00846f5a();
LAB_008bd774:
  if ((fVar6 < (float10)*(float *)(in_ECX + 0xc)) ||
     (fVar6 < (float10)*(float *)(in_ECX + 0x10) == (fVar6 == (float10)*(float *)(in_ECX + 0x10))))
  {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


