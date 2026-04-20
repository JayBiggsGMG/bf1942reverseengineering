/*
 * Program: BF1942_r.exe
 * Function: FUN_00767be2
 * Entry: 00767be2
 * Naming: address-based
 */


void FUN_00767be2(double *param_1,double *param_2)

{
  int iVar1;
  undefined8 *in_ECX;
  uint uVar2;
  float10 fVar3;
  double dVar4;
  double local_44 [4];
  double local_24;
  double local_1c;
  double local_14;
  double local_c;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0x3ff0000000000000;
  fVar3 = (float10)FUN_00733df2();
  local_c = sqrt((double)fVar3);
  fVar3 = (float10)FUN_00733df2();
  dVar4 = sqrt((double)fVar3);
  local_c = dVar4 * local_c;
  dVar4 = fabs(local_c);
  if (9.999999747378752e-06 < dVar4) {
    local_c = (*param_1 * *param_2 + param_1[1] * param_2[1] + param_1[2] * param_2[2]) / local_c;
    fVar3 = (float10)FUN_00767683(local_c,0xbff0000000000000,0x3ff0000000000000);
    local_14 = acos((double)fVar3);
    FUN_00733d21(local_44 + 3,param_2);
    local_44[0] = local_44[3];
    local_44[1] = local_24;
    local_44[2] = local_1c;
    if (local_c < 0.0) {
      dVar4 = sqrt(local_44[3] * local_44[3] + local_24 * local_24 + local_1c * local_1c);
      if (dVar4 < 9.999999747378752e-06) {
        iVar1 = FUN_00767f79();
        uVar2 = (iVar1 + 1U) % 3;
        local_44[iVar1] = -param_1[uVar2];
        local_44[uVar2] = param_1[iVar1];
        local_44[(iVar1 + 2U) % 3] = 0.0;
      }
    }
    FUN_00767a48();
  }
  return;
}


