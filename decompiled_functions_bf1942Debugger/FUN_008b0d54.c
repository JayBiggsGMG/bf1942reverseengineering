/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0d54
 * Entry: 008b0d54
 * Naming: address-based
 */


void FUN_008b0d54(float param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  
  if (*(float *)(in_ECX + 8) + *(float *)(in_ECX + 0x1c) < param_1) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0x20) + 0x18))();
    *(undefined4 *)(in_ECX + 0x44) = *puVar2;
    *(undefined4 *)(in_ECX + 0x48) = puVar2[1];
    *(undefined4 *)(in_ECX + 0x4c) = puVar2[2];
    puVar2 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0x20) + 0x1c))();
    puVar6 = (undefined4 *)(in_ECX + 0x50);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
    }
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x24))();
    *(undefined4 *)(in_ECX + 0x90) = uVar3;
    if ((*(uint *)(in_ECX + 0x10) >> 3 & 1) != 0) {
      piVar4 = *(int **)(in_ECX + 0x24);
      (**(code **)(*piVar4 + 8))(param_1);
      fVar7 = (float10)(**(code **)(*piVar4 + 0x10))();
      FUN_008ae4e4((float)fVar7);
    }
    piVar4 = (int *)(in_ECX + 0x24);
    iVar5 = 6;
    do {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 8))(param_1);
      }
      piVar4 = piVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    *(float *)(in_ECX + 0x1c) = param_1;
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x68))();
    if (cVar1 != '\0') {
      piVar4 = (int *)(**(code **)(*DAT_00d35248 + 0xdc))
                                (*(undefined4 *)(in_ECX + 0x94),
                                 *(uint *)(in_ECX + 0x10) >> 3 & 0xffffff01);
      iVar5 = *piVar4;
      uVar3 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x54))(*(undefined4 *)(in_ECX + 0x94));
      (**(code **)(iVar5 + 0x10))(uVar3);
    }
  }
  *(float *)(in_ECX + 0x3c) = param_1;
  return;
}


