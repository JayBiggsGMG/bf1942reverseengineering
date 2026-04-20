/*
 * Program: BF1942_r.exe
 * Function: FUN_00826189
 * Entry: 00826189
 * Naming: address-based
 */


void FUN_00826189(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  float10 fVar6;
  float local_20;
  float fStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 0xb0) != '\0') {
    piVar1 = (int *)(**(code **)(*DAT_00d34a3c + 0x14))(*(undefined4 *)(in_ECX + 0xac));
    uVar2 = (**(code **)(*piVar1 + 0xcc))();
    iVar3 = FUN_007f13a4(uVar2);
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(**(int **)(iVar3 + 0x20) + 0x10))();
      piVar5 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
      if (((piVar5 != (int *)0x0) &&
          (piVar5 = (int *)(**(code **)(*piVar5 + 0x34))(), piVar5 != (int *)0x0)) &&
         (piVar5 = (int *)(**(code **)(*piVar5 + 8))(0xc378), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0xb0))();
        iVar3 = FUN_0083356b();
        fVar6 = (float10)(**(code **)(*piVar4 + 0x44))();
        local_8 = (float)fVar6;
        (**(code **)(*piVar5 + 0x40))(iVar3);
        local_20 = *(float *)(iVar3 + 0x30) - local_8 * *(float *)(iVar3 + 0x20);
        fStack_1c = *(float *)(iVar3 + 0x34) - local_8 * *(float *)(iVar3 + 0x24);
        local_18 = *(float *)(iVar3 + 0x38) - local_8 * *(float *)(iVar3 + 0x28);
        local_14 = local_20;
        local_10 = fStack_1c;
        local_c = local_18;
        (**(code **)(*piVar5 + 0x38))(&local_20);
      }
    }
  }
  return;
}


