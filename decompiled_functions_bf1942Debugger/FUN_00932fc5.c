/*
 * Program: BF1942_r.exe
 * Function: FUN_00932fc5
 * Entry: 00932fc5
 * Naming: address-based
 */


undefined4 FUN_00932fc5(int param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(in_ECX + 8);
  if (iVar3 == 1) {
    if (*(int *)(in_ECX + 0x1048) == 2) {
      uVar4 = 0;
      if (*(int *)(in_ECX + 0x1058) != 0) {
        pfVar2 = (float *)(param_1 + 8);
        iVar3 = 0;
        do {
          uVar4 = uVar4 + 1;
          *(float *)(iVar3 + *(int *)(in_ECX + 0x104c)) = (pfVar2[-2] + 1.0) * 0.5;
          *(float *)(iVar3 + 4 + *(int *)(in_ECX + 0x104c)) = (pfVar2[-1] + 1.0) * 0.5;
          *(float *)(iVar3 + 8 + *(int *)(in_ECX + 0x104c)) = (*pfVar2 + 1.0) * 0.5;
          *(float *)(iVar3 + 0xc + *(int *)(in_ECX + 0x104c)) = pfVar2[1];
          pfVar2 = pfVar2 + 4;
          iVar3 = iVar3 + 0x10;
        } while (uVar4 < *(uint *)(in_ECX + 0x1058));
      }
    }
    else if ((*(int *)(in_ECX + 0x1048) == 3) && (uVar4 = 0, *(int *)(in_ECX + 0x1058) != 0)) {
      pfVar2 = (float *)(param_1 + 8);
      iVar3 = 0;
      do {
        uVar4 = uVar4 + 1;
        *(float *)(iVar3 + *(int *)(in_ECX + 0x104c)) = (pfVar2[-2] + 1.0) * 0.5;
        *(float *)(iVar3 + 4 + *(int *)(in_ECX + 0x104c)) = (pfVar2[-1] + 1.0) * 0.5;
        *(float *)(iVar3 + 8 + *(int *)(in_ECX + 0x104c)) = (*pfVar2 + 1.0) * 0.5;
        *(float *)(iVar3 + 0xc + *(int *)(in_ECX + 0x104c)) = (pfVar2[1] + 1.0) * 0.5;
        pfVar2 = pfVar2 + 4;
        iVar3 = iVar3 + 0x10;
      } while (uVar4 < *(uint *)(in_ECX + 0x1058));
    }
  }
  else if (iVar3 == 2) {
    if (*(int *)(in_ECX + 0x1048) == 1) {
      uVar4 = 0;
      if (*(int *)(in_ECX + 0x1058) != 0) {
        pfVar2 = (float *)(param_1 + 8);
        iVar3 = 0;
        do {
          uVar4 = uVar4 + 1;
          *(float *)(iVar3 + *(int *)(in_ECX + 0x104c)) = pfVar2[-2] * 2.0 - 1.0;
          *(float *)(iVar3 + 4 + *(int *)(in_ECX + 0x104c)) = pfVar2[-1] * 2.0 - 1.0;
          *(float *)(iVar3 + 8 + *(int *)(in_ECX + 0x104c)) = *pfVar2 * 2.0 - 1.0;
          *(float *)(iVar3 + 0xc + *(int *)(in_ECX + 0x104c)) = pfVar2[1];
          pfVar2 = pfVar2 + 4;
          iVar3 = iVar3 + 0x10;
        } while (uVar4 < *(uint *)(in_ECX + 0x1058));
      }
    }
    else if ((*(int *)(in_ECX + 0x1048) == 3) && (uVar4 = 0, *(int *)(in_ECX + 0x1058) != 0)) {
      puVar1 = (undefined4 *)(param_1 + 8);
      iVar3 = 0;
      do {
        *(undefined4 *)(iVar3 + *(int *)(in_ECX + 0x104c)) = puVar1[-2];
        uVar4 = uVar4 + 1;
        *(undefined4 *)(iVar3 + 4 + *(int *)(in_ECX + 0x104c)) = puVar1[-1];
        *(undefined4 *)(iVar3 + 8 + *(int *)(in_ECX + 0x104c)) = *puVar1;
        pfVar2 = (float *)(puVar1 + 1);
        puVar1 = puVar1 + 4;
        *(float *)(iVar3 + 0xc + *(int *)(in_ECX + 0x104c)) = (*pfVar2 + 1.0) * 0.5;
        iVar3 = iVar3 + 0x10;
      } while (uVar4 < *(uint *)(in_ECX + 0x1058));
    }
  }
  else if (iVar3 == 3) {
    if (*(int *)(in_ECX + 0x1048) == 1) {
      uVar4 = 0;
      if (*(int *)(in_ECX + 0x1058) != 0) {
        pfVar2 = (float *)(param_1 + 8);
        iVar3 = 0;
        do {
          uVar4 = uVar4 + 1;
          *(float *)(iVar3 + *(int *)(in_ECX + 0x104c)) = pfVar2[-2] * 2.0 - 1.0;
          *(float *)(iVar3 + 4 + *(int *)(in_ECX + 0x104c)) = pfVar2[-1] * 2.0 - 1.0;
          *(float *)(iVar3 + 8 + *(int *)(in_ECX + 0x104c)) = *pfVar2 * 2.0 - 1.0;
          *(float *)(iVar3 + 0xc + *(int *)(in_ECX + 0x104c)) = pfVar2[1] * 2.0 - 1.0;
          pfVar2 = pfVar2 + 4;
          iVar3 = iVar3 + 0x10;
        } while (uVar4 < *(uint *)(in_ECX + 0x1058));
      }
    }
    else if ((*(int *)(in_ECX + 0x1048) == 2) && (uVar4 = 0, *(int *)(in_ECX + 0x1058) != 0)) {
      puVar1 = (undefined4 *)(param_1 + 8);
      iVar3 = 0;
      do {
        *(undefined4 *)(iVar3 + *(int *)(in_ECX + 0x104c)) = puVar1[-2];
        uVar4 = uVar4 + 1;
        *(undefined4 *)(iVar3 + 4 + *(int *)(in_ECX + 0x104c)) = puVar1[-1];
        *(undefined4 *)(iVar3 + 8 + *(int *)(in_ECX + 0x104c)) = *puVar1;
        pfVar2 = (float *)(puVar1 + 1);
        puVar1 = puVar1 + 4;
        *(float *)(iVar3 + 0xc + *(int *)(in_ECX + 0x104c)) = (*pfVar2 + *pfVar2) - 1.0;
        iVar3 = iVar3 + 0x10;
      } while (uVar4 < *(uint *)(in_ECX + 0x1058));
    }
  }
  return *(undefined4 *)(in_ECX + 0x104c);
}


