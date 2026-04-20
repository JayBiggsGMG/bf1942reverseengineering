/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046f862
 * Entry: 0040a114
 * Naming: address-based
 */


void thunk_FUN_0046f862(float param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  
  if ((DAT_00c285dc != (int *)0x0) &&
     (*(float *)(in_ECX + 0x1c) = param_1 + *(float *)(in_ECX + 0x1c),
     *(char *)(in_ECX + 0x18) != '\0')) {
    iVar3 = (**(code **)(*DAT_00c285dc + 0x2c))();
    piVar1 = *(int **)(iVar3 + 4);
    if ((piVar1 != (int *)0x0) && (piVar6 = (int *)*piVar1, piVar6 != piVar1)) {
      do {
        iVar4 = thunk_FUN_004204e0();
        iVar5 = (**(code **)(*DAT_00c285dc + 0x20))();
        if (iVar4 != iVar5) {
          fVar2 = *(float *)(iVar4 + 0x1c4) -
                  (*(float *)(in_ECX + 0x1c) + *(float *)(in_ECX + 0x1c));
          if (fVar2 < 0.0) {
            fVar2 = 0.0;
          }
          *(float *)(iVar4 + 0x1c4) = fVar2;
          fVar2 = *(float *)(iVar4 + 0x1c8) - *(float *)(in_ECX + 0x1c) * 0.1;
          if (fVar2 < 0.0) {
            fVar2 = 0.0;
          }
          *(float *)(iVar4 + 0x1c8) = fVar2;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)*(int *)(iVar3 + 4));
    }
    thunk_FUN_0046f550();
    *(undefined1 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  return;
}


