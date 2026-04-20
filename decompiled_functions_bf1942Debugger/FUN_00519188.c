/*
 * Program: BF1942_r.exe
 * Function: FUN_00519188
 * Entry: 00519188
 * Naming: address-based
 */


void FUN_00519188(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  float10 fVar8;
  int *local_14;
  
  uVar6 = (**(code **)(*DAT_00c285d4 + 0xa4))();
  FUN_005166cf(uVar6);
  piVar4 = (int *)*local_14;
  while (piVar4 != local_14) {
    piVar5 = (int *)piVar4[4];
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x34))();
    fVar1 = *pfVar7;
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    fVar8 = (float10)FUN_005bde49();
    if ((float10)((fVar1 - param_1) * (fVar1 - param_1) +
                 (fVar2 - param_2) * (fVar2 - param_2) + (fVar3 - param_3) * (fVar3 - param_3)) <
        fVar8) {
      *(undefined1 *)(piVar5 + 0x5b) = 1;
    }
    thunk_FUN_0042936f();
  }
  FUN_00515cef();
  return;
}


