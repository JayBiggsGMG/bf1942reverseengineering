/*
 * Program: BF1942_r.exe
 * Function: FUN_008ebd75
 * Entry: 008ebd75
 * Naming: address-based
 */


undefined4 FUN_008ebd75(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int **)(in_ECX + 0x18) == (int *)0x0)) {
    uVar2 = 0;
  }
  else {
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(param_1);
    if (fVar4 != (float10)0.0) {
      if (*(char *)(in_ECX + 0x28) != '\0') {
        fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
        fVar4 = (float10)*(float *)(in_ECX + 0xc) - fVar4;
        *(undefined1 *)(in_ECX + 0x28) = 0;
        *(float *)(in_ECX + 0x1c) = (float)fVar4;
        *(float *)(in_ECX + 0x20) = (float)(fVar4 / (float10)*(float *)(in_ECX + 0x10));
      }
      *(float *)(in_ECX + 0x24) = param_4 * *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x24);
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
      floor((double)(fVar4 + (float10)*(float *)(in_ECX + 0x24)));
      iVar1 = **(int **)(in_ECX + 8);
      iVar3 = FUN_00921ea8();
      (**(code **)(iVar1 + 0x4c))(param_1,(float)iVar3);
      *(undefined4 *)(in_ECX + 0x24) = 0;
      if ((float)fVar4 < *(float *)(in_ECX + 0xc)) {
        iVar1 = **(int **)(in_ECX + 8);
        iVar3 = FUN_00921ea8();
        (**(code **)(iVar1 + 0x4c))(param_1,(float)iVar3);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


