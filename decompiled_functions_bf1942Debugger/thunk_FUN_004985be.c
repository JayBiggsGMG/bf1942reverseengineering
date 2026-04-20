/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004985be
 * Entry: 0040b6e0
 * Naming: address-based
 */


void thunk_FUN_004985be(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (*(int *)(in_ECX + 0xfc) != -1) {
    FUN_00692c39(param_2,0);
    if (*(int *)(in_ECX + 0x148) != 0) {
      uStack_14 = 0;
      uStack_24 = 0xc3c80000;
      uStack_20 = 0xc3960000;
      uStack_1c = 0x44480000;
      uStack_18 = 0x44160000;
      pfVar1 = (float *)FUN_008ff322();
      fVar2 = (float10)thunk_FUN_0049856c(0x1b);
      fStack_8 = (float)(fVar2 * (float10)40.0);
      fVar2 = (float10)thunk_FUN_0049856c(0x1a);
      *pfVar1 = (float)(fVar2 * (float10)40.0 + (float10)*pfVar1);
      pfVar1[1] = fStack_8 + pfVar1[1];
      thunk_FUN_00495049(&uStack_24);
      fStack_10 = *pfVar1;
      fStack_c = pfVar1[1];
      (**(code **)(**(int **)(in_ECX + 0x144) + 0x6c))(&fStack_10,&fStack_c);
    }
  }
  return;
}


