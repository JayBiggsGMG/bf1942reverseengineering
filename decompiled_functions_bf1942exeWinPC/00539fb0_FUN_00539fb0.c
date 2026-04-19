// Function: FUN_00539fb0
// Address: 00539fb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00539fb0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x110) == 0) {
    return;
  }
  iVar3 = FUN_00412340();
  fVar2 = _DAT_008c53c8 / (float)iVar3;
  fVar1 = *(float *)(param_1 + 0x260);
  *(float *)(param_1 + 0x260) = param_2 + *(float *)(param_1 + 0x260);
  *(float *)(param_1 + 600) = param_2 + *(float *)(param_1 + 600);
  if (fVar1 <= fVar2) goto LAB_0053a0e8;
  if (*(char *)(param_1 + 0x255) == '\0') {
LAB_0053a04d:
    if (*(char *)(param_1 + 0x256) == '\0') {
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x110) + 0xc))(0);
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 0x34))(5);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0xc))();
        }
        (**(code **)(*piVar4 + 0xc))(2);
        (**(code **)(*piVar4 + 0xc))(3);
        if (*(float *)(param_1 + 0x25c) < *(float *)(param_1 + 600)) {
          (**(code **)(*piVar4 + 0xc))(4);
          *(undefined4 *)(param_1 + 600) = 0;
          iVar3 = rand();
          *(float *)(param_1 + 0x25c) = (float)iVar3 * _DAT_008f69cc + _DAT_008c4220;
        }
      }
      *(undefined1 *)(param_1 + 0x256) = 1;
    }
  }
  else {
    iVar3 = FUN_005394e0();
    if (((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2 == 0)) ||
       (iVar3 = FUN_005394e0(), **(int **)(iVar3 + 4) == 0)) goto LAB_0053a04d;
  }
  *(undefined1 *)(param_1 + 0x255) = 0;
LAB_0053a0e8:
  iVar3 = **(int **)(param_1 + 0x110);
  uVar6 = FUN_00536390();
  (**(code **)(iVar3 + 0x24))(uVar6);
  return;
}


