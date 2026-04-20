/*
 * Program: BF1942_r.exe
 * Function: FUN_004d661b
 * Entry: 004d661b
 * Naming: address-based
 */


void FUN_004d661b(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  byte bVar4;
  undefined1 uVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  float10 fVar11;
  int local_14;
  
  bVar4 = 0;
  local_14 = *(int *)(in_ECX + 0x28);
  uVar9 = local_14 + 1U & 0xf;
  *(uint *)(in_ECX + 0x28) = uVar9;
  piVar2 = (int *)**(int **)(in_ECX + 0x54);
  if (piVar2 != *(int **)(in_ECX + 0x54)) {
    local_14 = local_14 << 8;
    iVar10 = uVar9 << 8;
    do {
      *(undefined4 *)(iVar10 + *(int *)(in_ECX + 0xc0)) = *(undefined4 *)piVar2[4];
      uVar5 = FUN_004d5b63(0);
      *(undefined1 *)(*(int *)(in_ECX + 0xc0) + 4 + iVar10) = uVar5;
      pfVar6 = (float *)FUN_004d6494();
      fVar3 = *pfVar6;
      fVar11 = (float10)(**(code **)(*DAT_00c54448 + 0xc))();
      if ((float10)fVar3 <= fVar11) {
        if (0.0 <= fVar3) {
          (**(code **)(*DAT_00c54448 + 0xc))();
          uVar5 = FUN_00921ea8();
          *(undefined1 *)(*(int *)(in_ECX + 0xc0) + 5 + iVar10) = uVar5;
        }
        else {
          *(undefined1 *)(*(int *)(in_ECX + 0xc0) + 5 + iVar10) = 0;
        }
      }
      else {
        *(undefined1 *)(*(int *)(in_ECX + 0xc0) + 5 + iVar10) = 0xff;
      }
      iVar7 = FUN_004d6494();
      fVar3 = *(float *)(iVar7 + 8);
      fVar11 = (float10)(**(code **)(*DAT_00c54448 + 0x10))();
      if ((float10)fVar3 <= fVar11) {
        if (0.0 <= fVar3) {
          (**(code **)(*DAT_00c54448 + 0x10))();
          uVar5 = FUN_00921ea8();
          *(undefined1 *)(*(int *)(in_ECX + 0xc0) + 6 + iVar10) = uVar5;
        }
        else {
          *(undefined1 *)(*(int *)(in_ECX + 0xc0) + 6 + iVar10) = 0;
        }
      }
      else {
        *(undefined1 *)(*(int *)(in_ECX + 0xc0) + 6 + iVar10) = 0xff;
      }
      piVar1 = (int *)(iVar10 + *(int *)(in_ECX + 0xc0));
      piVar8 = (int *)(*(int *)(in_ECX + 0xc0) + local_14);
      if ((((*piVar8 != *piVar1) || ((char)piVar8[1] != (char)piVar1[1])) ||
          (*(char *)((int)piVar8 + 5) != *(char *)((int)piVar1 + 5))) ||
         (*(char *)((int)piVar8 + 6) != *(char *)((int)piVar1 + 6))) {
        *param_1 = *param_1 | 1 << (bVar4 & 0x1f);
      }
      bVar4 = bVar4 + 1;
      local_14 = local_14 + 8;
      iVar10 = iVar10 + 8;
      FUN_004d4f50();
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x54));
  }
  return;
}


