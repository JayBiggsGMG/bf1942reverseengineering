/*
 * Program: BF1942_r.exe
 * Function: FUN_005fd6b4
 * Entry: 005fd6b4
 * Naming: address-based
 */


void FUN_005fd6b4(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *in_ECX;
  float10 fVar7;
  double dVar8;
  float fVar9;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int *local_10;
  undefined4 *local_c;
  float local_8;
  
  piVar1 = (int *)FUN_005b5e4c();
  local_10 = piVar1;
  dVar8 = fabs((double)(float)in_ECX[0x28]);
  if (0.05000000074505806 <= dVar8) {
    iVar6 = (**(code **)(*piVar1 + 0xdc))();
    if (-1 < iVar6) {
      (**(code **)(*piVar1 + 0xd4))();
    }
  }
  else {
    iVar6 = *in_ECX;
    (**(code **)(*piVar1 + 0xdc))();
    (**(code **)(iVar6 + 0xd8))();
  }
  uVar2 = (**(code **)(*(int *)(in_ECX[0x27] + 0x260) + 0x10))();
  if ((uVar2 & 1) == 0) {
    return;
  }
  puVar3 = (undefined4 *)(**(code **)(*in_ECX + 0x2c))();
  local_c = puVar3;
  fVar7 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(*puVar3,puVar3[2]);
  if (fVar7 <= (float10)(float)puVar3[1]) {
    uVar2 = (**(code **)(*(int *)(in_ECX[0x27] + 0x260) + 0x10))();
    if (((uVar2 & 8) == 0) || (dVar8 = fabs((double)(float)in_ECX[0x28]), dVar8 <= 0.02))
    goto LAB_005fd7a7;
    iVar6 = 0x3f800000;
  }
  else {
    uVar2 = (**(code **)(*(int *)(in_ECX[0x27] + 0x260) + 0x10))();
    if ((uVar2 & 8) != 0) {
LAB_005fd7a7:
      iVar4 = (**(code **)(*in_ECX + 0x20))();
      iVar6 = *in_ECX;
      local_28 = *(float *)(iVar4 + 0x20);
      local_24 = *(float *)(iVar4 + 0x24);
      local_20 = *(float *)(iVar4 + 0x28);
      piVar1 = in_ECX;
      while (iVar6 = (**(code **)(iVar6 + 0x18))(), iVar6 != 0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
        iVar6 = *piVar1;
      }
      fVar7 = (float10)(**(code **)(*DAT_00c285e0 + 0x24))();
      fVar7 = (float10)(float)local_c[1] / fVar7;
      if ((float10)1.0 < fVar7) {
        fVar7 = (float10)1;
      }
      local_8 = (float)fVar7;
      if (fVar7 < (float10)0.0) {
        local_8 = 0.0;
      }
      pfVar5 = (float *)(**(code **)(*piVar1 + 0x38))();
      local_8 = (float)in_ECX[0x28] -
                (1.0 - local_8) *
                ((local_28 * *pfVar5 + local_24 * pfVar5[1] + local_20 * pfVar5[2]) /
                *(float *)(in_ECX[0x27] + 0x5d0));
      dVar8 = fabs((double)local_8);
      local_8 = (float)dVar8 * local_8;
      dVar8 = fabs((double)(float)in_ECX[0x28]);
      fVar7 = (float10)dVar8 * (float10)0.1 + (float10)local_8;
      local_8 = (float)fVar7;
      local_1c = (float)((float10)local_28 * fVar7);
      local_18 = (float)((float10)local_24 * fVar7);
      local_14 = (float)((float10)local_20 * fVar7);
      FUN_005fd5bc(local_1c,local_18,local_14,&local_28);
      iVar6 = (**(code **)(*in_ECX + 0x20))();
      local_14 = *(float *)(iVar6 + 0x28);
      local_18 = *(float *)(iVar6 + 0x24);
      local_1c = *(float *)(iVar6 + 0x20);
      fVar7 = (float10)FUN_005fd509();
      fVar7 = fVar7 * (float10)local_8;
      local_1c = (float)((float10)local_1c * fVar7);
      local_18 = (float)((float10)local_18 * fVar7);
      local_14 = (float)((float10)local_14 * fVar7);
      (**(code **)(*local_10 + 0x68))(local_c,&local_1c);
      goto LAB_005fd8fa;
    }
    iVar6 = 0;
  }
  in_ECX[0x28] = iVar6;
LAB_005fd8fa:
  piVar1 = (int *)(**(code **)(*in_ECX + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 8))();
  if ((piVar1 != (int *)0x0) && (iVar6 = (**(code **)(*piVar1 + 0x78))(), iVar6 != 0)) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x78))();
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(0xc4e0);
    if (piVar1 != (int *)0x0) {
      local_10 = (int *)(**(code **)(*piVar1 + 0xc))();
      iVar6 = *local_10;
      dVar8 = fabs((double)(float)in_ECX[0x28]);
      (**(code **)(iVar6 + 0x10))((float)dVar8);
      dVar8 = fabs((double)(float)in_ECX[0x28]);
      if (0.08 <= dVar8) {
        fVar9 = 20.0;
      }
      else {
        fVar9 = 400.0;
      }
      fVar9 = (float)in_ECX[0x28] * fVar9;
      (**(code **)(piVar1[1] + 0x78))(fVar9);
      FUN_005f70f1(fVar9);
    }
  }
  return;
}


