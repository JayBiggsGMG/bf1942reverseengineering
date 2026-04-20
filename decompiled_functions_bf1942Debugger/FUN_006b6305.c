/*
 * Program: BF1942_r.exe
 * Function: FUN_006b6305
 * Entry: 006b6305
 * Naming: address-based
 */


void FUN_006b6305(int *param_1)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 0x329) != '\0') {
    local_c = *(float *)(in_ECX + 0x334);
    local_8 = *(float *)(in_ECX + 0x330);
    fVar2 = (float10)FUN_005687fa();
    local_10 = *(float *)(in_ECX + 0x33c);
    local_c = (float)(((float10)local_c - (float10)local_8) * fVar2 + (float10)local_8);
    local_8 = *(float *)(in_ECX + 0x338);
    fVar2 = (float10)FUN_005687fa();
    local_24 = local_c;
    fVar2 = (((float10)local_10 - (float10)local_8) * fVar2 + (float10)local_8) * (float10)local_c;
    local_28 = (float)fVar2;
    local_20 = (float)fVar2;
    FUN_006b4546();
  }
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  thunk_FUN_0042d73c();
  if (*(char *)(in_ECX + 0x32c) != '\0') {
    local_10 = *(float *)(in_ECX + 0x344);
    local_c = -*(float *)(in_ECX + 0x344);
    fVar2 = (float10)FUN_005687fa();
    FUN_0057f673((float)(((float10)local_10 - (float10)local_c) * fVar2 + (float10)local_c));
  }
  if (*(char *)(in_ECX + 0x32a) != '\0') {
    fVar2 = (float10)FUN_005687fa();
    FUN_00571d86((float)(fVar2 * (float10)360.0 - (float10)180.0));
  }
  if (*(char *)(in_ECX + 0x32b) != '\0') {
    fVar2 = (float10)FUN_00568847();
    local_c = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x340));
    fVar2 = (float10)FUN_00568847();
    local_10 = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x340));
    fVar2 = (float10)FUN_00568847();
    local_28 = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x340));
    pfVar1 = (float *)(**(code **)(*param_1 + 0x34))();
    local_34 = local_28 + *pfVar1;
    fStack_30 = local_10 + pfVar1[1];
    fStack_2c = local_c + pfVar1[2];
    local_28 = local_34;
    local_24 = fStack_30;
    local_20 = fStack_2c;
    (**(code **)(*param_1 + 0x38))(&local_34);
  }
  if (*(char *)(in_ECX + 0x32d) != '\0') {
    local_10 = *(float *)(in_ECX + 0x34c);
    fVar2 = (float10)FUN_005687fa();
    *(float *)(in_ECX + 0x348) = (float)(fVar2 * (float10)local_10);
  }
  if ((*(char *)(in_ECX + 0x32e) != '\0') &&
     (local_1c = (int *)(**(code **)(*param_1 + 0x24))(0x492fe0fe,0xa5c048fc),
     local_1c != (int *)0x0)) {
    local_18 = *(float *)(in_ECX + 0x364);
    local_8 = *(float *)(in_ECX + 0x358);
    local_10 = *(float *)(in_ECX + 0x360);
    local_c = *(float *)(in_ECX + 0x354);
    fVar2 = (float10)FUN_005687fa();
    fVar3 = (float10)local_10;
    local_10 = *(float *)(in_ECX + 0x35c);
    local_14 = (float)((fVar3 - (float10)local_c) * fVar2 + (float10)local_c);
    local_c = *(float *)(in_ECX + 0x350);
    fVar2 = (float10)FUN_005687fa();
    local_24 = local_14;
    local_28 = (float)(((float10)local_10 - (float10)local_c) * fVar2 + (float10)local_c);
    fVar2 = (float10)FUN_005687fa();
    local_20 = (float)(((float10)local_18 - (float10)local_8) * fVar2 + (float10)local_8);
    (**(code **)(*local_1c + 0x30))(&local_28);
  }
  if (*(char *)(in_ECX + 0x2aa) != '\0') {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x34))();
    local_28 = *pfVar1;
    local_24 = pfVar1[1];
    local_20 = pfVar1[2];
    fVar2 = (float10)FUN_006b5f1b(local_28,local_24,local_20);
    local_1c = (int *)(float)fVar2;
    fVar2 = (float10)FUN_006b495e();
    local_24 = (float)(fVar2 + (float10)(float)local_1c);
    (**(code **)(*param_1 + 0x38))(&local_28);
  }
  return;
}


