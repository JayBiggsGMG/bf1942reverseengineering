// Function: FUN_007aba80
// Address: 007aba80


undefined4 __fastcall FUN_007aba80(uint param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  if ((((param_1 & 0xffff) != 0) &&
      (piVar3 = (int *)(*DAT_00a786f0 + -8 + (param_1 & 0xffff) * 8),
      *(short *)((int)piVar3 + 6) == (short)(param_1 >> 0x10))) && (iVar5 = *piVar3, iVar5 != 0)) {
    cVar1 = (**(code **)(**(int **)(iVar5 + 0x20) + 0x68))();
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(**(int **)(iVar5 + 0x20) + 0x88))();
      if (iVar2 == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        piVar3 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x88))();
        uVar4 = (**(code **)(*piVar3 + 0x54))(param_2);
      }
      if (((uVar4 & 0xffff) == 0) ||
         (piVar3 = (int *)(*DAT_00a786f0 + -8 + (uVar4 & 0xffff) * 8),
         *(short *)((int)piVar3 + 6) != (short)(uVar4 >> 0x10))) {
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar3;
      }
    }
    if ((iVar5 != -0x24) && (*(int *)(iVar5 + 0x30) != 0)) {
      (**(code **)(**(int **)(*(int *)(*(int *)(iVar5 + 0x30) + 4) + 0x20) + 0x94))(3);
      cVar1 = FUN_007a2320();
      if (cVar1 != '\0') {
        return 1;
      }
      piVar3 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x80))(&stack0xfffffff8);
      if (piVar3 == (int *)0x0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = (**(code **)(*piVar3 + 0x54))(param_2);
      }
      if (((uVar4 & 0xffff) == 0) ||
         (piVar3 = (int *)(*DAT_00a786f0 + -8 + (uVar4 & 0xffff) * 8),
         *(short *)((int)piVar3 + 6) != (short)(uVar4 >> 0x10))) {
        iVar2 = 0;
      }
      else {
        iVar2 = *piVar3;
      }
      while (iVar2 != 0) {
        if ((iVar2 != -0x24) && (*(int *)(iVar2 + 0x30) != 0)) {
          (**(code **)(**(int **)(*(int *)(*(int *)(iVar2 + 0x30) + 4) + 0x20) + 0x94))(3);
          cVar1 = FUN_007a2320();
          if (cVar1 != '\0') {
            return 1;
          }
        }
        piVar3 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x78))(&stack0xfffffff4);
        if (piVar3 == (int *)0x0) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (**(code **)(*piVar3 + 0x54))(param_2);
        }
        if (((uVar4 & 0xffff) == 0) ||
           (piVar3 = (int *)(*DAT_00a786f0 + -8 + (uVar4 & 0xffff) * 8),
           *(short *)((int)piVar3 + 6) != (short)(uVar4 >> 0x10))) {
          iVar2 = 0;
        }
        else {
          iVar2 = *piVar3;
        }
      }
    }
  }
  return 0;
}


