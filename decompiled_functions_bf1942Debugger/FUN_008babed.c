/*
 * Program: BF1942_r.exe
 * Function: FUN_008babed
 * Entry: 008babed
 * Naming: address-based
 */


uint FUN_008babed(float param_1,int param_2,char param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  uint in_EDX;
  int iVar7;
  uint uVar8;
  uint local_10;
  
  local_10 = 0xffffffff;
  bVar3 = false;
  iVar7 = 0;
  uVar8 = 0;
  iVar5 = FUN_0085847d();
  if (iVar5 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 4) + uVar8 * 4);
      if (piVar1 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar1 + 0x10))();
        (**(code **)(**(int **)(iVar5 + 0x4c) + 0x14))();
        cVar4 = FUN_007fecea();
        if ((param_4 == cVar4) &&
           (((param_3 == '\0' || (*(char *)(piVar1[3] + 1) == '\0')) &&
            (iVar5 = (**(code **)(*piVar1 + 0x24))(), iVar5 != 0)))) {
          iVar5 = piVar1[3];
          iVar2 = *(int *)(*(int *)(iVar5 + 0x3c) + param_2 * 4);
          if (0 < iVar2) {
            if ((*(float *)(iVar5 + 0x1c) <= param_1) || (param_1 <= *(float *)(iVar5 + 0x18))) {
              if ((bVar3) || (iVar2 <= iVar7)) goto LAB_008bacbf;
            }
            else if (bVar3) {
              if (iVar2 < iVar7) goto LAB_008bacbf;
            }
            else {
              bVar3 = true;
            }
            iVar7 = iVar2;
            local_10 = uVar8;
            if (uVar8 == in_EDX) {
              iVar7 = FUN_00921ea8();
            }
          }
        }
      }
LAB_008bacbf:
      uVar8 = uVar8 + 1;
      uVar6 = FUN_0085847d();
    } while (uVar8 < uVar6);
  }
  return local_10;
}


