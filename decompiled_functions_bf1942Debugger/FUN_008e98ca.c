/*
 * Program: BF1942_r.exe
 * Function: FUN_008e98ca
 * Entry: 008e98ca
 * Naming: address-based
 */


undefined4 FUN_008e98ca(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (((((*(int *)(in_ECX + 0xc) != 0) && (*(int *)(in_ECX + 0x10) != 0)) &&
       (*(int *)(in_ECX + 0x18) != 0)) &&
      ((*(int *)(in_ECX + 0x1c) != 0 && (*(int *)(in_ECX + 0x20) != 0)))) &&
     ((*(int *)(in_ECX + 0x24) != 0 &&
      ((*(int *)(in_ECX + 0x2c) != 0 && (*(int **)(in_ECX + 0x30) != (int *)0x0)))))) {
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x30) + 0x5c))(param_1);
    (**(code **)(**(int **)(in_ECX + 0x2c) + 0x5c))(param_1);
    if (fVar4 == (float10)0.0) {
      (**(code **)(**(int **)(in_ECX + 0x30) + 0x4c))(param_1,0);
      *(undefined4 *)(in_ECX + 0x34) = 0;
      *(undefined1 *)(in_ECX + 0x4c) = 1;
      *(undefined4 *)(in_ECX + 0x38) = 0;
      *(undefined4 *)(in_ECX + 0x3c) = 0;
      *(undefined4 *)(in_ECX + 0x40) = 0;
    }
    else {
      if (*(char *)(in_ECX + 0x4c) != '\0') {
        piVar2 = *(int **)(in_ECX + 0xc);
        fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x5c))(param_1);
        local_8 = (float)fVar4;
        fVar4 = (float10)(**(code **)(*piVar2 + 0x5c))(param_1);
        *(float *)(in_ECX + 0x38) = (float)((float10)local_8 - fVar4);
        fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x5c))(param_1);
        fVar4 = fVar4 * (float10)*(float *)(in_ECX + 0x38);
        *(float *)(in_ECX + 0x3c) = (float)fVar4;
        *(float *)(in_ECX + 0x40) = (float)((float10)*(float *)(in_ECX + 0x38) - fVar4);
        fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(param_1);
        *(float *)(in_ECX + 0x44) = (float)((float10)*(float *)(in_ECX + 0x3c) / fVar4);
        fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x5c))(param_1);
        *(float *)(in_ECX + 0x48) = (float)((float10)*(float *)(in_ECX + 0x40) / fVar4);
        fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x24) + 0x5c))(param_1);
        *(float *)(in_ECX + 0x28) = (float)fVar4;
        *(undefined1 *)(in_ECX + 0x4c) = 0;
      }
      if (*(float *)(in_ECX + 0x28) <= 0.01) {
        *(float *)(in_ECX + 0x34) = param_4 + *(float *)(in_ECX + 0x34);
        fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(param_1);
        if (fVar4 <= (float10)*(float *)(in_ECX + 0x34)) {
          piVar2 = *(int **)(in_ECX + 0x18);
          fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x5c))(param_1);
          local_8 = (float)fVar4;
          fVar4 = (float10)(**(code **)(*piVar2 + 0x5c))(param_1);
          if (fVar4 + (float10)local_8 <= (float10)*(float *)(in_ECX + 0x34)) {
            iVar3 = **(int **)(in_ECX + 0xc);
            fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x5c))(param_1);
            (**(code **)(iVar3 + 0x4c))(param_1,(float)fVar4);
            (**(code **)(**(int **)(in_ECX + 0x30) + 0x4c))(param_1,0);
            if (*(int **)(in_ECX + 0x14) == (int *)0x0) {
              return 1;
            }
            local_18 = 0;
            local_14 = 0;
            local_10 = 0;
            local_1c = 1;
            local_c = 0;
            (**(code **)(**(int **)(in_ECX + 0x14) + 0x40))(param_1,param_3,param_2,&local_1c);
            return 1;
          }
          fVar1 = *(float *)(in_ECX + 0x48);
        }
        else {
          fVar1 = *(float *)(in_ECX + 0x44);
        }
        fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
        (**(code **)(**(int **)(in_ECX + 0xc) + 0x4c))
                  (param_1,(float)(fVar4 + (float10)(param_4 * fVar1)));
      }
      else {
        *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) - param_4;
      }
    }
    return 1;
  }
  return 0;
}


