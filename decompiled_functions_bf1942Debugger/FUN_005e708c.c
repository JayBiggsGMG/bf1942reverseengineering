/*
 * Program: BF1942_r.exe
 * Function: FUN_005e708c
 * Entry: 005e708c
 * Naming: address-based
 */


void FUN_005e708c(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  int *local_c;
  int *local_8;
  
  fVar1 = *(float *)(param_1 + 0x18) - *(float *)in_ECX[5];
  fVar3 = *(float *)(param_1 + 0x20) - ((float *)in_ECX[5])[2];
  fVar2 = *(float *)(param_1 + 0x24) + (float)in_ECX[6];
  if (fVar1 * fVar1 + fVar3 * fVar3 <= fVar2 * fVar2) {
    local_c = in_ECX;
    local_8 = in_ECX;
    if (*(undefined4 **)(param_1 + 0x2c) == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)**(undefined4 **)(param_1 + 0x2c);
    }
    for (; puVar6 != *(undefined4 **)(param_1 + 0x2c); puVar6 = (undefined4 *)*puVar6) {
      if (*(int *)(puVar6[2] + 0x10) != in_ECX[0x1c]) {
        *(int *)(puVar6[2] + 0x10) = in_ECX[0x1c];
        piVar5 = *(int **)(puVar6[2] + 0xc);
        if (((undefined4 *)in_ECX[10] == (undefined4 *)0x0) ||
           (cVar4 = (*(code *)**(undefined4 **)in_ECX[10])(piVar5), cVar4 != '\0')) {
          local_c = (int *)(**(code **)(*piVar5 + 0x3c))();
          fVar8 = (float10)(**(code **)(*piVar5 + 0x44))();
          local_8 = (int *)(float)(fVar8 + (float10)(float)in_ECX[6]);
          fVar8 = (float10)FUN_004dd28c();
          if (fVar8 < (float10)(float)local_8 * (float10)(float)local_8) {
            local_c = piVar5;
            FUN_005e6ea2(&local_c);
          }
        }
      }
    }
    piVar5 = (int *)(param_1 + 8);
    if (*piVar5 != 0) {
      iVar7 = 4;
      do {
        if (*(int *)*piVar5 != 0) {
          FUN_005e708c((int *)*piVar5);
        }
        piVar5 = piVar5 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  return;
}


