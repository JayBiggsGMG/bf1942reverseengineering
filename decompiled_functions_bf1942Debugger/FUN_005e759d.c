/*
 * Program: BF1942_r.exe
 * Function: FUN_005e759d
 * Entry: 005e759d
 * Naming: address-based
 */


void FUN_005e759d(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  
  iVar8 = param_1;
  fVar1 = *(float *)(param_1 + 0x24);
  fVar2 = *(float *)(param_1 + 0x18);
  iVar10 = *(int *)(in_ECX + 0x2c);
  fVar4 = *(float *)(iVar10 + 0x100);
  fVar3 = *(float *)(param_1 + 0x20);
  fVar7 = fVar2 * *(float *)(iVar10 + 0xa0) +
          fVar4 * *(float *)(iVar10 + 0xa4) + fVar3 * *(float *)(iVar10 + 0xa8) +
          *(float *)(iVar10 + 0xac);
  if ((((fVar7 <= fVar1) &&
       (fVar6 = fVar2 * *(float *)(iVar10 + 0xb0) +
                fVar4 * *(float *)(iVar10 + 0xb4) + fVar3 * *(float *)(iVar10 + 0xb8) +
                *(float *)(iVar10 + 0xbc), fVar6 <= fVar1)) &&
      (fVar5 = fVar2 * *(float *)(iVar10 + 0x60) +
               fVar4 * *(float *)(iVar10 + 100) + fVar3 * *(float *)(iVar10 + 0x68) +
               *(float *)(iVar10 + 0x6c), fVar5 <= fVar1)) &&
     (fVar2 = fVar2 * *(float *)(iVar10 + 0x70) +
              fVar4 * *(float *)(iVar10 + 0x74) + fVar3 * *(float *)(iVar10 + 0x78) +
              *(float *)(iVar10 + 0x7c), fVar2 <= fVar1)) {
    if (((uint)(fVar5 + fVar1) & (uint)(fVar2 + fVar1) & (uint)(fVar7 + fVar1) &
         (uint)(fVar6 + fVar1) & 0x80000000) == 0x80000000) {
      *(int *)(in_ECX + 0x14) = param_1 + 0x18;
      *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x24);
      FUN_005e7490(param_1);
    }
    else {
      if (*(undefined4 **)(param_1 + 0x2c) == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)0x0;
      }
      else {
        puVar11 = (undefined4 *)**(undefined4 **)(param_1 + 0x2c);
      }
      for (; puVar11 != *(undefined4 **)(iVar8 + 0x2c); puVar11 = (undefined4 *)*puVar11) {
        iVar10 = puVar11[2];
        if (((*(byte *)(*(int *)(iVar10 + 0xc) + 4) & 2) != 0) &&
           (*(int *)(iVar10 + 0x10) != *(int *)(in_ECX + 0x70))) {
          *(int *)(iVar10 + 0x10) = *(int *)(in_ECX + 0x70);
          param_1 = *(int *)(iVar10 + 0xc);
          FUN_005e6ea2(&param_1);
        }
      }
      piVar9 = (int *)(iVar8 + 8);
      if (*piVar9 != 0) {
        iVar10 = 4;
        do {
          if (*(int *)*piVar9 != 0) {
            FUN_005e759d((int *)*piVar9);
          }
          piVar9 = piVar9 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
    }
  }
  return;
}


