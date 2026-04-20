/*
 * Program: BF1942_r.exe
 * Function: FUN_004985be
 * Entry: 004985be
 * Naming: address-based
 */


void FUN_004985be(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0xfc) != -1) {
    FUN_00692c39(param_2,0);
    if (*(int *)(in_ECX + 0x148) != 0) {
      local_14 = 0;
      local_24 = 0xc3c80000;
      local_20 = 0xc3960000;
      local_1c = 0x44480000;
      local_18 = 0x44160000;
      pfVar1 = (float *)FUN_008ff322();
      fVar2 = (float10)thunk_FUN_0049856c(0x1b);
      local_8 = (float)(fVar2 * (float10)40.0);
      fVar2 = (float10)thunk_FUN_0049856c(0x1a);
      *pfVar1 = (float)(fVar2 * (float10)40.0 + (float10)*pfVar1);
      pfVar1[1] = local_8 + pfVar1[1];
      thunk_FUN_00495049(&local_24);
      local_10 = *pfVar1;
      local_c = pfVar1[1];
      (**(code **)(**(int **)(in_ECX + 0x144) + 0x6c))(&local_10,&local_c);
    }
  }
  return;
}


