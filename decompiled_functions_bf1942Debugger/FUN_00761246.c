/*
 * Program: BF1942_r.exe
 * Function: FUN_00761246
 * Entry: 00761246
 * Naming: address-based
 */


void FUN_00761246(void)

{
  int *piVar1;
  int *in_ECX;
  int in_EDX;
  float10 fVar2;
  float10 fVar3;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int *local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(in_EDX + 1) != '\0') {
    local_14 = (int *)(**(code **)(*in_ECX + 0x24))(0x492fe0fe,0xebc881fa);
    if (local_14 != (int *)0x0) {
      local_c = *(float *)(in_EDX + 0x14);
      local_8 = *(float *)(in_EDX + 8);
      fVar2 = (float10)FUN_005687fa();
      fVar3 = (float10)local_c;
      local_c = *(float *)(in_EDX + 0x18);
      local_10 = (float)((fVar3 - (float10)local_8) * fVar2 + (float10)local_8);
      local_8 = *(float *)(in_EDX + 0xc);
      fVar2 = (float10)FUN_005687fa();
      fVar3 = (float10)local_c;
      local_c = *(float *)(in_EDX + 0x1c);
      local_24 = local_10;
      local_20 = (float)((fVar3 - (float10)local_8) * fVar2 + (float10)local_8);
      local_8 = *(float *)(in_EDX + 0x10);
      fVar2 = (float10)FUN_005687fa();
      local_1c = (float)(((float10)local_c - (float10)local_8) * fVar2 + (float10)local_8);
      (**(code **)(*local_14 + 0xc))(&local_24);
    }
  }
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  thunk_FUN_0042d73c();
  if (*(char *)(in_EDX + 2) != '\0') {
    local_14 = *(int **)(in_EDX + 0x38);
    local_8 = -*(float *)(in_EDX + 0x38);
    fVar2 = (float10)FUN_005687fa();
    FUN_0057f673((float)(((float10)(float)local_14 - (float10)local_8) * fVar2 + (float10)local_8));
  }
  if (*(char *)(in_EDX + 3) != '\0') {
    fVar2 = (float10)FUN_005687fa();
    FUN_00571d86((float)(fVar2 * (float10)360.0 - (float10)180.0));
  }
  if (*(char *)(in_EDX + 4) != '\0') {
    piVar1 = (int *)(**(code **)(*in_ECX + 0x24))(0x492fe0fe,0xa5c048fc);
    if (piVar1 != (int *)0x0) {
      local_18 = *(float *)(in_EDX + 0x34);
      local_c = *(float *)(in_EDX + 0x28);
      local_14 = *(int **)(in_EDX + 0x30);
      local_8 = *(float *)(in_EDX + 0x24);
      fVar2 = (float10)FUN_005687fa();
      fVar3 = (float10)(float)local_14;
      local_14 = *(int **)(in_EDX + 0x2c);
      local_10 = (float)((fVar3 - (float10)local_8) * fVar2 + (float10)local_8);
      local_8 = *(float *)(in_EDX + 0x20);
      fVar2 = (float10)FUN_005687fa();
      local_20 = local_10;
      local_24 = (float)(((float10)(float)local_14 - (float10)local_8) * fVar2 + (float10)local_8);
      fVar2 = (float10)FUN_005687fa();
      local_1c = (float)(((float10)local_18 - (float10)local_c) * fVar2 + (float10)local_c);
      (**(code **)(*piVar1 + 0x30))(&local_24);
    }
  }
  return;
}


