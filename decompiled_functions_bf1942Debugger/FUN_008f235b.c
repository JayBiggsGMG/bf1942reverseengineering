/*
 * Program: BF1942_r.exe
 * Function: FUN_008f235b
 * Entry: 008f235b
 * Naming: address-based
 */


void FUN_008f235b(int *param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  float local_18;
  float local_14;
  float local_10;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    iVar3 = *(int *)(in_ECX + 0x20);
    if (*(int *)(in_ECX + 0x1c) < iVar3) {
      param_2 = *(float *)((int)param_2 + 8);
      iVar3 = iVar3 + -1;
      if (*(int *)(in_ECX + 0x1c) <= iVar3) {
        do {
          iVar1 = *param_1;
          uVar2 = (**(code **)(**(int **)(in_ECX + 0xc) + 100))
                            (param_1,iVar3,*(undefined4 *)(in_ECX + 0x14),&local_18);
          (**(code **)(iVar1 + 0x74))(uVar2);
          param_2 = param_2 - (local_10 + local_14 + local_18);
          if (param_2 < 0.0 != (param_2 == 0.0)) {
            *(int *)(in_ECX + 0x1c) = iVar3 + 1;
            return;
          }
          iVar3 = iVar3 + -1;
        } while (*(int *)(in_ECX + 0x1c) <= iVar3);
      }
    }
    else {
      *(int *)(in_ECX + 0x1c) = iVar3;
    }
  }
  return;
}


