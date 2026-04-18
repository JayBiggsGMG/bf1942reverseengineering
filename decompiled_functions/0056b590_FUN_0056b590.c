// Function: FUN_0056b590
// Address: 0056b590


void __thiscall FUN_0056b590(int param_1,float param_2)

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
  char cVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  
  iVar9 = (int)param_2;
  fVar2 = *(float *)((int)param_2 + 0x18);
  fVar3 = *(float *)((int)param_2 + 0x20);
  iVar11 = *(int *)(param_1 + 0x2c);
  fVar4 = *(float *)(iVar11 + 0x100);
  fVar5 = *(float *)((int)param_2 + 0x24);
  fVar6 = fVar2 * *(float *)(iVar11 + 0xa0) +
          fVar4 * *(float *)(iVar11 + 0xa4) + fVar3 * *(float *)(iVar11 + 0xa8) +
          *(float *)(iVar11 + 0xac);
  if ((((fVar6 <= fVar5) &&
       (fVar7 = fVar2 * *(float *)(iVar11 + 0xb0) +
                fVar4 * *(float *)(iVar11 + 0xb4) + fVar3 * *(float *)(iVar11 + 0xb8) +
                *(float *)(iVar11 + 0xbc), fVar7 <= fVar5)) &&
      (fVar8 = fVar2 * *(float *)(iVar11 + 0x60) +
               fVar4 * *(float *)(iVar11 + 100) + fVar3 * *(float *)(iVar11 + 0x68) +
               *(float *)(iVar11 + 0x6c), fVar8 <= fVar5)) &&
     (fVar2 = fVar2 * *(float *)(iVar11 + 0x70) +
              fVar4 * *(float *)(iVar11 + 0x74) + fVar3 * *(float *)(iVar11 + 0x78) +
              *(float *)(iVar11 + 0x7c), fVar2 <= fVar5)) {
    if (((uint)(fVar8 + fVar5) & (uint)(fVar2 + fVar5) & (uint)(fVar6 + fVar5) &
         (uint)(fVar7 + fVar5) & 0x80000000) == 0x80000000) {
      *(float **)(param_1 + 0x14) = (float *)((int)param_2 + 0x18);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)param_2 + 0x24);
      param_2 = fVar5;
      FUN_0056b460(iVar9);
      return;
    }
    if (*(undefined4 **)((int)param_2 + 0x2c) == (undefined4 *)0x0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)**(undefined4 **)((int)param_2 + 0x2c);
    }
    piVar1 = (int *)((int)param_2 + 0x2c);
    param_2 = fVar5;
    if (piVar12 != (int *)*piVar1) {
      do {
        if (*(int *)(piVar12[2] + 0x10) != *(int *)(param_1 + 0x70)) {
          *(int *)(piVar12[2] + 0x10) = *(int *)(param_1 + 0x70);
          fVar2 = *(float *)(piVar12[2] + 0xc);
          if ((*(undefined4 **)(param_1 + 0x28) == (undefined4 *)0x0) ||
             (cVar10 = (**(code **)**(undefined4 **)(param_1 + 0x28))(fVar2), cVar10 != '\0')) {
            param_2 = fVar2;
            FUN_00748870(&param_2);
          }
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)*(int *)(iVar9 + 0x2c));
    }
    puVar13 = (undefined4 *)(iVar9 + 8);
    if (*(int *)(iVar9 + 8) != 0) {
      iVar11 = 4;
      do {
        if (*(int *)*puVar13 != 0) {
          FUN_0056b590((int *)*puVar13);
        }
        puVar13 = puVar13 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      return;
    }
  }
  return;
}


