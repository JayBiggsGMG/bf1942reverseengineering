/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b907
 * Entry: 0056b907
 * Naming: address-based
 */


void FUN_0056b907(void)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int in_ECX;
  bool bVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint local_c;
  
  iVar3 = *(int *)(in_ECX + 0x4c);
  piVar5 = (int *)thunk_FUN_00420276();
  fVar8 = (float10)FUN_0056b860();
  *(float *)(in_ECX + 0x260) = (float)fVar8;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x78))();
  bVar7 = *(int *)(in_ECX + 0x50) != 0;
  if ((*(byte *)(in_ECX + 0x416) & 0x10) != 0) {
    if (*(char *)(in_ECX + 0x290) == '\0') {
      uVar10 = 0;
      uVar9 = 2;
    }
    else {
      uVar10 = 2;
      uVar9 = 0;
    }
    (**(code **)(**(int **)(in_ECX + 0x294) + 0x28))(uVar9,uVar10);
  }
  if (piVar5 != (int *)0x0) {
    local_c = 0;
    do {
      if (piVar5 != *(int **)(in_ECX + 0x294)) {
        if ((*(byte *)(piVar5[0x13] + 0xf8) & 0x20) != 0) {
          if ((bVar7) || (*(char *)(in_ECX + 0x290) != '\0')) {
            uVar10 = 0x80;
            uVar9 = 0;
          }
          else {
            uVar10 = 0;
            uVar9 = 0x80;
          }
          (**(code **)(*piVar5 + 0x28))(uVar9,uVar10);
        }
        uVar6 = FUN_0056a51b();
        if (local_c < uVar6) {
          iVar4 = *(int *)(iVar3 + 0x36c);
          if (*(char *)(in_ECX + 0x290) == '\0') {
            piVar1 = (int *)(iVar4 + local_c * 8);
            fVar2 = (float)piVar1[1];
            if (0.0 <= fVar2) {
              if (*(float *)(in_ECX + 0x260) <= fVar2 && *piVar1 == 0) goto LAB_0056ba2c;
              goto LAB_0056b9d1;
            }
            if (*(float *)(in_ECX + 0x260) < -fVar2 != (*(float *)(in_ECX + 0x260) == -fVar2))
            goto LAB_0056b9d1;
LAB_0056ba2c:
            uVar10 = 1;
            uVar9 = 0x80000;
          }
          else {
            if ((*(int *)(iVar4 + local_c * 8) == 1) && (!bVar7)) goto LAB_0056ba2c;
LAB_0056b9d1:
            uVar10 = 0;
            uVar9 = 1;
          }
          (**(code **)(*piVar5 + 0x28))(uVar9,uVar10);
        }
      }
      piVar5 = (int *)piVar5[0x15];
      local_c = local_c + 1;
    } while (piVar5 != (int *)0x0);
  }
  return;
}


