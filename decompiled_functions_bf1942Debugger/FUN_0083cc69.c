/*
 * Program: BF1942_r.exe
 * Function: FUN_0083cc69
 * Entry: 0083cc69
 * Naming: address-based
 */


void FUN_0083cc69(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  float10 fVar4;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = *(float *)(&DAT_00d35198 +
                       (*(int *)(in_ECX + 0x128) * 3 + *(int *)(in_ECX + 0x148)) * 8) * 0.5;
  iVar2 = FUN_0083356b();
  local_2c = *(undefined4 *)(iVar2 + 0x20);
  uStack_28 = *(undefined4 *)(iVar2 + 0x24);
  uStack_24 = *(undefined4 *)(iVar2 + 0x28);
  pfVar3 = (float *)(in_ECX + 0x250);
  local_18 = 1.12104e-44;
  do {
    fVar4 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    *pfVar3 = (float)((fVar4 - (float10)*(float *)(in_ECX + 0x270)) + (float10)*pfVar3);
    pfVar3 = pfVar3 + 1;
    local_18 = (float)((int)local_18 + -1);
  } while (local_18 != 0.0);
  fVar4 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  *(float *)(in_ECX + 0x270) = (float)fVar4;
  cVar1 = FUN_0083b481(&local_c,&local_10,&local_2c);
  if (cVar1 != '\0') {
    fVar4 = (float10)FUN_007832fb(0,local_c,0x3f800000);
    fVar4 = (float10)thunk_FUN_0049a0a8((float)fVar4);
    local_c = (float)fVar4;
    local_18 = local_14 - local_c;
    local_8 = 1.5707964;
    if (local_18 <= 0.0) {
      local_8 = local_18 + 1.5707964;
    }
    else {
      iVar2 = FUN_00831b53();
      pfVar3 = (float *)(in_ECX + 0x250 + iVar2 * 4);
      *pfVar3 = (1.0 - local_18 / 1.5707964) * *pfVar3;
    }
    local_c = local_14 - (1.5707964 - local_c);
    if (local_c <= 0.0) {
      local_8 = local_c + local_8;
    }
    else {
      iVar2 = FUN_00831b53();
      pfVar3 = (float *)(in_ECX + 0x250 + iVar2 * 4);
      *pfVar3 = (1.0 - local_c / 1.5707964) * *pfVar3;
    }
    pfVar3 = (float *)(in_ECX + 0x250 + local_1c * 4);
    *pfVar3 = (1.0 - local_8 / 1.5707964) * *pfVar3;
    fVar4 = (float10)FUN_007832fb(0,local_10,0x3f800000);
    fVar4 = (float10)thunk_FUN_0049a0a8((float)fVar4);
    local_10 = (float)fVar4;
    local_18 = local_14 - local_10;
    local_8 = 1.5707964;
    if (local_18 <= 0.0) {
      local_8 = local_18 + 1.5707964;
    }
    else {
      iVar2 = FUN_00831b53();
      pfVar3 = (float *)(in_ECX + 0x260 + iVar2 * 4);
      *pfVar3 = (1.0 - local_18 / 1.5707964) * *pfVar3;
    }
    local_c = local_14 - (1.5707964 - local_10);
    if (local_c <= 0.0) {
      local_8 = local_c + local_8;
    }
    else {
      iVar2 = FUN_00831b53();
      pfVar3 = (float *)(in_ECX + 0x260 + iVar2 * 4);
      *pfVar3 = (1.0 - local_c / 1.5707964) * *pfVar3;
    }
    pfVar3 = (float *)(in_ECX + 0x250 + local_20 * 4);
    *pfVar3 = (1.0 - local_8 / 1.5707964) * *pfVar3;
  }
  return;
}


