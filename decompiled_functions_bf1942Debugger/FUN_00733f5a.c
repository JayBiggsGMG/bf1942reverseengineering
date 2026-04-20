/*
 * Program: BF1942_r.exe
 * Function: FUN_00733f5a
 * Entry: 00733f5a
 * Naming: address-based
 */


void FUN_00733f5a(undefined4 param_1,undefined4 param_2,double *param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 *param_6)

{
  char cVar1;
  double *pdVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  undefined4 in_EDX;
  float10 fVar4;
  double dVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined1 local_18c [32];
  undefined1 local_16c [24];
  undefined1 local_154 [32];
  double local_134;
  double local_12c;
  double local_124;
  undefined8 local_11c;
  undefined8 local_114;
  undefined8 local_10c;
  undefined8 local_104;
  undefined8 local_fc;
  undefined8 local_f4;
  double local_ec;
  double local_e4;
  double local_dc;
  double local_d4;
  double local_cc;
  undefined1 local_c4 [8];
  double local_bc;
  double local_b4;
  double local_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  double local_94;
  double local_8c;
  double local_84;
  double local_7c;
  double local_74;
  double local_6c;
  double local_64;
  double local_5c;
  double local_54;
  double local_4c;
  double local_44;
  double local_3c;
  double local_34;
  double local_2c;
  double local_24;
  double local_1c;
  double local_14;
  double local_c;
  
  FUN_00733e44(&local_1c,in_ECX);
  FUN_00733e44(&local_84,in_EDX);
  FUN_00733e44(&local_34,in_ECX);
  FUN_00733e44(&local_6c,in_ECX);
  local_d4 = sqrt(local_1c * local_1c + local_14 * local_14 + local_c * local_c);
  local_cc = sqrt(local_84 * local_84 + local_7c * local_7c + local_74 * local_74);
  local_3c = sqrt(local_34 * local_34 + local_2c * local_2c + local_24 * local_24);
  dVar5 = (local_6c * local_1c + local_64 * local_14 + local_5c * local_c) /
          (local_6c * local_6c + local_64 * local_64 + local_5c * local_5c);
  local_b4 = local_64 * dVar5;
  local_ac = local_5c * dVar5;
  local_134 = local_1c - local_6c * dVar5;
  local_12c = local_14 - local_b4;
  local_124 = local_c - local_ac;
  fVar4 = (float10)FUN_007680c5(&local_84);
  local_dc = (double)fVar4;
  FUN_00733d21(local_16c,&local_84);
  local_3c = local_3c * local_3c;
  dVar5 = ((local_3c - local_d4 * local_d4) - local_cc * local_cc) /
          (local_cc * local_d4 + local_cc * local_d4);
  if (dVar5 <= 1.0) {
    if (dVar5 < -1.0) {
      dVar5 = -1.0;
    }
  }
  else {
    dVar5 = 1.0;
  }
  dVar5 = acos(dVar5);
  FUN_00733f0c(dVar5 - local_dc,local_16c);
  pdVar2 = (double *)FUN_00767eae(&local_9c,&local_11c);
  local_84 = *pdVar2;
  local_7c = pdVar2[1];
  local_74 = pdVar2[2];
  local_6c = local_84 + local_1c;
  local_64 = local_7c + local_14;
  local_8c = local_74 + local_c;
  local_5c = local_8c;
  FUN_00767be2(&local_6c,&local_34);
  pdVar2 = (double *)FUN_00767eae(&local_9c,local_154);
  local_1c = *pdVar2;
  local_14 = pdVar2[1];
  local_c = pdVar2[2];
  cVar1 = FUN_00768058(&local_34,0xd9d7bdbb,0x3ddb7cdf);
  if (cVar1 != '\0') {
    pdVar2 = (double *)FUN_00767eae(&local_9c,local_154);
    local_1c = *pdVar2;
    local_14 = pdVar2[1];
    local_c = pdVar2[2];
  }
  local_fc = 0;
  local_f4 = 0;
  local_ec = 0.0;
  local_e4 = 1.0;
  cVar1 = FUN_00768058(&local_34,0xd9d7bdbb,0x3ddb7cdf);
  if ((cVar1 == '\0') && (local_3c != 0.0)) {
    dVar5 = (local_34 * local_1c + local_2c * local_14 + local_24 * local_c) * (1.0 / local_3c);
    local_bc = local_1c - local_34 * dVar5;
    local_b4 = local_14 - local_2c * dVar5;
    local_ac = local_c - local_24 * dVar5;
    dVar5 = (local_34 * *param_3 + local_2c * param_3[1] + local_24 * param_3[2]) * (1.0 / local_3c)
    ;
    local_94 = local_2c * dVar5;
    local_8c = local_24 * dVar5;
    local_54 = *param_3 - local_34 * dVar5;
    local_4c = param_3[1] - local_94;
    local_44 = param_3[2] - local_8c;
    local_dc = sqrt(local_bc * local_bc + local_b4 * local_b4 + local_ac * local_ac);
    dVar5 = sqrt(local_54 * local_54 + local_4c * local_4c + local_44 * local_44);
    dVar5 = (local_54 * local_bc + local_4c * local_b4 + local_44 * local_ac) / (dVar5 * local_dc) +
            1.0;
    if (dVar5 < 0.0) {
      dVar5 = -dVar5;
    }
    if (1e-05 <= dVar5) {
      FUN_00767be2(&local_bc,&local_54);
    }
    else {
      FUN_00733f0c(0x54442d18,0x400921fb,&local_34);
    }
    local_e4 = local_8c;
    local_fc = local_a4;
    local_f4 = local_9c;
    local_ec = local_94;
  }
  FUN_00733f0c((int)param_4,(int)((ulonglong)param_4 >> 0x20),&local_34);
  param_6[3] = local_104;
  *param_6 = local_11c;
  param_6[1] = local_114;
  param_6[2] = local_10c;
  puVar7 = local_18c;
  puVar6 = &local_a4;
  FUN_007678b6(local_c4,&local_fc);
  uVar3 = FUN_007678b6(puVar6,puVar7);
  FUN_00733f3b(uVar3);
  return;
}


