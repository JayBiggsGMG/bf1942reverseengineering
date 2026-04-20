/*
 * Program: BF1942_r.exe
 * Function: FUN_005284af
 * Entry: 005284af
 * Naming: address-based
 */


undefined4 FUN_005284af(float param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int in_ECX;
  
  uVar5 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    if (*(int *)(in_ECX + 0xc) == 1) {
      iVar3 = FUN_00526d19();
    }
    else {
      if (param_1 <= 1.0) {
        if (param_1 < 0.0) {
          param_1 = 0.0;
        }
      }
      else {
        param_1 = 1.0;
      }
      piVar1 = *(int **)(in_ECX + 8);
      pfVar4 = (float *)FUN_00526d19();
      if (param_1 <= *pfVar4) {
        piVar2 = (int *)*piVar1;
        while ((piVar1 != piVar2 && (pfVar4 = (float *)FUN_00526d19(), param_1 <= *pfVar4))) {
          FUN_005267e5();
        }
        iVar3 = FUN_00526d19();
      }
      else {
        iVar3 = FUN_00526d19();
      }
    }
    uVar5 = *(undefined4 *)(iVar3 + 4);
  }
  return uVar5;
}


