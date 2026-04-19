// Function: FUN_0056b8c0
// Address: 0056b8c0


void __thiscall FUN_0056b8c0(int param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  
  iVar9 = (int)param_2;
  fVar2 = *(float *)((int)param_2 + 0x18);
  fVar3 = *(float *)((int)param_2 + 0x20);
  iVar10 = *(int *)(param_1 + 0x2c);
  fVar4 = *(float *)(iVar10 + 0x100);
  fVar5 = *(float *)((int)param_2 + 0x24);
  fVar6 = fVar2 * *(float *)(iVar10 + 0xa0) +
          fVar4 * *(float *)(iVar10 + 0xa4) + fVar3 * *(float *)(iVar10 + 0xa8) +
          *(float *)(iVar10 + 0xac);
  if ((((fVar6 <= fVar5) &&
       (fVar7 = fVar2 * *(float *)(iVar10 + 0xb0) +
                fVar4 * *(float *)(iVar10 + 0xb4) + fVar3 * *(float *)(iVar10 + 0xb8) +
                *(float *)(iVar10 + 0xbc), fVar7 <= fVar5)) &&
      (fVar8 = fVar2 * *(float *)(iVar10 + 0x60) +
               fVar4 * *(float *)(iVar10 + 100) + fVar3 * *(float *)(iVar10 + 0x68) +
               *(float *)(iVar10 + 0x6c), fVar8 <= fVar5)) &&
     (fVar2 = fVar2 * *(float *)(iVar10 + 0x70) +
              fVar4 * *(float *)(iVar10 + 0x74) + fVar3 * *(float *)(iVar10 + 0x78) +
              *(float *)(iVar10 + 0x7c), fVar2 <= fVar5)) {
    if (((uint)(fVar8 + fVar5) & (uint)(fVar2 + fVar5) & (uint)(fVar6 + fVar5) &
         (uint)(fVar7 + fVar5) & 0x80000000) == 0x80000000) {
      *(float **)(param_1 + 0x14) = (float *)((int)param_2 + 0x18);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)param_2 + 0x24);
      param_2 = fVar5;
      FUN_0056b7a0(iVar9);
      return;
    }
    if (*(undefined4 **)((int)param_2 + 0x2c) == (undefined4 *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)**(undefined4 **)((int)param_2 + 0x2c);
    }
    piVar1 = (int *)((int)param_2 + 0x2c);
    param_2 = fVar5;
    if (piVar11 != (int *)*piVar1) {
      do {
        iVar10 = piVar11[2];
        if (((*(byte *)((int)*(float *)(iVar10 + 0xc) + 4) & 2) != 0) &&
           (*(int *)(iVar10 + 0x10) != *(int *)(param_1 + 0x70))) {
          *(int *)(iVar10 + 0x10) = *(int *)(param_1 + 0x70);
          param_2 = *(float *)(iVar10 + 0xc);
          FUN_00748870(&param_2);
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)*(int *)(iVar9 + 0x2c));
    }
    puVar12 = (undefined4 *)(iVar9 + 8);
    if (*(int *)(iVar9 + 8) != 0) {
      iVar10 = 4;
      do {
        if (*(int *)*puVar12 != 0) {
          FUN_0056b8c0((int *)*puVar12);
        }
        puVar12 = puVar12 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      return;
    }
  }
  return;
}


