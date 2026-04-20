/*
 * Program: BF1942_r.exe
 * Function: FUN_005e72e9
 * Entry: 005e72e9
 * Naming: address-based
 */


void FUN_005e72e9(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int in_ECX;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 local_8;
  
  fVar1 = *(float *)(param_1 + 0x24);
  fVar2 = *(float *)(param_1 + 0x18);
  iVar12 = *(int *)(in_ECX + 0x2c);
  fVar4 = *(float *)(iVar12 + 0x100);
  fVar3 = *(float *)(param_1 + 0x20);
  fVar8 = fVar2 * *(float *)(iVar12 + 0xa0) +
          fVar4 * *(float *)(iVar12 + 0xa4) + fVar3 * *(float *)(iVar12 + 0xa8) +
          *(float *)(iVar12 + 0xac);
  if ((((fVar8 <= fVar1) &&
       (fVar7 = fVar2 * *(float *)(iVar12 + 0xb0) +
                fVar4 * *(float *)(iVar12 + 0xb4) + fVar3 * *(float *)(iVar12 + 0xb8) +
                *(float *)(iVar12 + 0xbc), fVar7 <= fVar1)) &&
      (fVar6 = fVar2 * *(float *)(iVar12 + 0x60) +
               fVar4 * *(float *)(iVar12 + 100) + fVar3 * *(float *)(iVar12 + 0x68) +
               *(float *)(iVar12 + 0x6c), fVar6 <= fVar1)) &&
     (fVar2 = fVar2 * *(float *)(iVar12 + 0x70) +
              fVar4 * *(float *)(iVar12 + 0x74) + fVar3 * *(float *)(iVar12 + 0x78) +
              *(float *)(iVar12 + 0x7c), fVar2 <= fVar1)) {
    if (((uint)(fVar6 + fVar1) & (uint)(fVar2 + fVar1) & (uint)(fVar8 + fVar1) &
         (uint)(fVar7 + fVar1) & 0x80000000) == 0x80000000) {
      *(int *)(in_ECX + 0x14) = param_1 + 0x18;
      *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x24);
      FUN_005e71cd(param_1);
    }
    else {
      if (*(undefined4 **)(param_1 + 0x2c) == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)0x0;
      }
      else {
        puVar11 = (undefined4 *)**(undefined4 **)(param_1 + 0x2c);
      }
      for (; puVar11 != *(undefined4 **)(param_1 + 0x2c); puVar11 = (undefined4 *)*puVar11) {
        if (*(int *)(puVar11[2] + 0x10) != *(int *)(in_ECX + 0x70)) {
          *(int *)(puVar11[2] + 0x10) = *(int *)(in_ECX + 0x70);
          uVar5 = *(undefined4 *)(puVar11[2] + 0xc);
          if ((*(undefined4 **)(in_ECX + 0x28) == (undefined4 *)0x0) ||
             (cVar9 = (**(code **)**(undefined4 **)(in_ECX + 0x28))(uVar5), cVar9 != '\0')) {
            local_8 = uVar5;
            FUN_005e6ea2(&local_8);
          }
        }
      }
      piVar10 = (int *)(param_1 + 8);
      if (*piVar10 != 0) {
        iVar12 = 4;
        do {
          if (*(int *)*piVar10 != 0) {
            FUN_005e72e9((int *)*piVar10);
          }
          piVar10 = piVar10 + 1;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
    }
  }
  return;
}


