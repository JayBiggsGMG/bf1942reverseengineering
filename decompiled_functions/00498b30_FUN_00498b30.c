// Function: FUN_00498b30
// Address: 00498b30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00498b30(int param_1,char param_2)

{
  float fVar1;
  char cVar2;
  undefined2 *puVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint local_18;
  int local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int *local_8;
  int *local_4;
  
  local_14 = param_1;
  FUN_006276a0(0,0);
  local_18 = **(int **)(param_1 + 0x34);
  if ((int *)local_18 != *(int **)(param_1 + 0x34)) {
    do {
      if ((*(int *)(*(int *)(local_18 + 0x10) + 4) == 3) &&
         ((param_2 != '\0' ||
          (fVar1 = *(float *)(*(int *)(local_18 + 0x10) + 0x4c),
          fVar1 < _DAT_008c41ac != (fVar1 == _DAT_008c41ac))))) {
        iVar9 = *(int *)(param_1 + 0xf8);
        if ((iVar9 == 0) ||
           ((uint)(*(int *)(param_1 + 0x100) - iVar9 >> 1) <=
            (uint)(*(int *)(param_1 + 0xfc) - iVar9 >> 1))) {
          FUN_005aec20(*(undefined4 *)(param_1 + 0xfc),1,(undefined2 *)(local_18 + 0xc));
        }
        else {
          puVar3 = *(undefined2 **)(param_1 + 0xfc);
          if (puVar3 != (undefined2 *)0x0) {
            *puVar3 = *(undefined2 *)(local_18 + 0xc);
          }
          *(undefined2 **)(param_1 + 0xfc) = puVar3 + 1;
        }
      }
      FUN_00742f70();
    } while (local_18 != *(uint *)(param_1 + 0x34));
  }
  if (*(int *)(param_1 + 0xf8) == 0) {
    _param_2 = 0;
  }
  else {
    _param_2 = *(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 1;
  }
  iVar9 = 0;
  if (0 < _param_2) {
    do {
      piVar8 = (int *)FUN_0069a280(local_10,*(int *)(param_1 + 0xf8) + iVar9 * 2);
      iVar4 = *piVar8;
      puVar5 = *(ushort **)(iVar4 + 0x10);
      local_18 = (uint)*puVar5;
      FUN_00498880(&local_18);
      FUN_004976c0(&local_8,puVar5 + 4);
      piVar8 = local_8;
      while (piVar8 != local_4) {
        if (*(char *)((int)piVar8 + 0x15) == '\0') {
          piVar6 = (int *)piVar8[2];
          if (*(char *)((int)piVar6 + 0x15) == '\0') {
            cVar2 = *(char *)(*piVar6 + 0x15);
            piVar8 = piVar6;
            piVar6 = (int *)*piVar6;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar6 + 0x15);
              piVar8 = piVar6;
              piVar6 = (int *)*piVar6;
            }
          }
          else {
            cVar2 = *(char *)(piVar8[1] + 0x15);
            piVar7 = (int *)piVar8[1];
            piVar6 = piVar8;
            while ((piVar8 = piVar7, cVar2 == '\0' && (piVar6 == (int *)piVar8[2]))) {
              cVar2 = *(char *)(piVar8[1] + 0x15);
              piVar7 = (int *)piVar8[1];
              piVar6 = piVar8;
            }
          }
        }
      }
      FUN_00497600(&local_18,local_8,local_4);
      FUN_008014c0(local_c,iVar4);
      FUN_00496230();
      iVar9 = iVar9 + 1;
      param_1 = local_14;
    } while (iVar9 < _param_2);
  }
  return;
}


