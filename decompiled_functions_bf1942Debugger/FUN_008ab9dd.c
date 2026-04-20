/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab9dd
 * Entry: 008ab9dd
 * Naming: address-based
 */


float10 FUN_008ab9dd(float *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  undefined8 uVar8;
  undefined8 local_c;
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    local_c = ceil((double)*(float *)(in_ECX + 0x10));
    fVar5 = (float10)(**(code **)(*param_2 + 0xf4))();
    iVar3 = 0;
    if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
      iVar3 = **(int **)(in_ECX + 0x24);
    }
    fVar6 = (float10)*param_1 - (float10)*(float *)(iVar3 + 8);
    iVar3 = 0;
    if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
      iVar3 = **(int **)(in_ECX + 0x24);
    }
    fVar7 = (float10)param_1[2] - (float10)*(float *)(iVar3 + 0x10);
    if (fVar6 * fVar6 + fVar7 * fVar7 < (fVar5 + (float10)local_c) * (fVar5 + (float10)local_c)) {
LAB_008abaef:
      FUN_0087e5cf();
      *(undefined1 *)(in_ECX + 4) = 1;
LAB_008abafa:
      *(undefined1 *)(in_ECX + 6) = 0;
    }
    else {
      FUN_007ff5c1();
      iVar3 = FUN_0080074e();
      if (iVar3 != 0) {
        local_c = *(double *)(param_1 + 1);
        cVar2 = FUN_0082deb7();
        if (cVar2 != '\0') goto LAB_008abaef;
        if (*(char *)(in_ECX + 6) == '\0') goto LAB_008abafe;
        local_c = 0.0;
        uVar8 = CONCAT44(&local_c,0x3f666666);
        uVar4 = (**(code **)(*param_2 + 0xd4))(0x3f666666,&local_c);
        FUN_008310e0(uVar4,uVar8);
        iVar3 = 0;
        if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
          iVar3 = **(int **)(in_ECX + 0x24);
        }
        *(undefined4 *)(iVar3 + 8) = (undefined4)local_c;
        iVar3 = 0;
        if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
          iVar3 = **(int **)(in_ECX + 0x24);
        }
        *(undefined4 *)(iVar3 + 0x10) = local_c._4_4_;
        goto LAB_008abafa;
      }
      if (*(char *)(in_ECX + 6) != '\0') goto LAB_008abaef;
    }
LAB_008abafe:
    if (*(int *)(in_ECX + 0x28) != 0) goto LAB_008abb48;
  }
  cVar2 = *(char *)(in_ECX + 0xc);
  fVar5 = (float10)FUN_00831e3e(param_1);
  bVar1 = fVar5 < (float10)10.0;
  *(bool *)(in_ECX + 0xc) = bVar1;
  *(bool *)(in_ECX + 4) = (bool)cVar2 != bVar1;
  if (bVar1) {
    fVar5 = (float10)0;
  }
  else {
    fVar5 = (float10)FUN_00831e3e(param_1);
  }
  *(float *)(in_ECX + 0x14) = (float)fVar5;
LAB_008abb48:
  return (float10)1.0;
}


