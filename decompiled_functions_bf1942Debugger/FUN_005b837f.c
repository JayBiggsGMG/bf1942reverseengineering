/*
 * Program: BF1942_r.exe
 * Function: FUN_005b837f
 * Entry: 005b837f
 * Naming: address-based
 */


void FUN_005b837f(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int *in_ECX;
  float10 fVar7;
  undefined1 local_48 [12];
  float local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  undefined1 local_24 [8];
  float local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  float local_c;
  int local_8;
  
  local_14 = (**(code **)(*DAT_00c285d4 + 0x74))();
  FUN_0057bbd3(0x2000000);
  iVar2 = (**(code **)(*in_ECX + 0x3c))();
  iVar4 = local_14;
  local_3c = *(float *)(iVar2 + 0x30);
  uStack_38 = *(undefined4 *)(iVar2 + 0x34);
  uStack_34 = *(undefined4 *)(iVar2 + 0x38);
  local_30 = *(float *)(iVar2 + 0x30);
  fStack_2c = *(float *)(iVar2 + 0x34);
  local_28 = *(float *)(iVar2 + 0x38);
  (**(code **)(*DAT_00c285d4 + 0x38))
            (&local_30,*(undefined4 *)(in_ECX[0x47] + 0x200),local_14,local_24);
  local_18 = (int *)FUN_0057b6bd();
  local_8 = -1;
  piVar3 = (int *)thunk_FUN_004202ba();
  if (piVar3 != (int *)0x0) {
    local_8 = (**(code **)(*piVar3 + 0x74))();
  }
  local_1c = *(float *)(in_ECX[0x47] + 0x200) * *(float *)(in_ECX[0x47] + 0x200);
  local_10 = *(int **)(iVar4 + 4);
  for (; local_10 != *(int **)(iVar4 + 8); local_10 = local_10 + 1) {
    piVar3 = (int *)*local_10;
    if ((((((piVar3 != (int *)0x0) && (piVar3 != local_18)) &&
          (iVar4 = (**(code **)(*piVar3 + 0x24))(0xc4a4,0xc4a4), iVar4 != 0)) &&
         ((piVar3 = (int *)FUN_005b8017(), piVar3 != (int *)0x0 && ((piVar3[1] & 1U) == 0)))) &&
        (((piVar3[1] & 0x1000U) != 0 && (*(char *)(piVar3[0x47] + 0x204) == '\0')))) &&
       ((piVar5 = (int *)thunk_FUN_004202ba(), piVar5 == (int *)0x0 ||
        (iVar4 = (**(code **)(*piVar5 + 0x74))(), local_8 != iVar4)))) {
      (**(code **)(*piVar3 + 0x3c))();
      pfVar6 = (float *)thunk_FUN_0046e4f4(local_48,&local_3c);
      local_30 = *pfVar6;
      fStack_2c = pfVar6[1];
      local_28 = pfVar6[2];
      fVar1 = local_30 * local_30 + local_28 * local_28;
      if (fVar1 <= local_1c) {
        fVar7 = (float10)thunk_FUN_004273e3(fVar1);
        local_c = (float)(fVar7 / (float10)*(float *)(in_ECX[0x47] + 0x200));
        fVar7 = (float10)FUN_004ef93d(0x3ecccccd,local_c * 2.0);
        if (((float)in_ECX[0x49] == 0.0) || (fVar7 < (float10)(float)in_ECX[0x49])) {
          in_ECX[0x49] = (int)(float)fVar7;
          if ((int *)in_ECX[0x44] != (int *)0x0) {
            iVar4 = *(int *)in_ECX[0x44];
            fVar7 = (float10)FUN_004ef93d(0x3dcccccd,local_c);
            (**(code **)(iVar4 + 0x18))(0,(float)fVar7);
            (**(code **)(*(int *)in_ECX[0x44] + 0x10))();
          }
        }
      }
    }
    iVar4 = local_14;
  }
  return;
}


