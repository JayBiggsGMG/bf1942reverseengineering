// Function: FUN_00596dc0
// Address: 00596dc0


undefined4 FUN_00596dc0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int **)(param_1[1] + 0x4c) == *(int **)(param_2[1] + 0x4c)) {
    return 1;
  }
  if (*param_1 == *param_2) {
    iVar2 = (**(code **)(**(int **)(param_1[1] + 0x4c) + 0x28))(DAT_008dccd0);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_2[1] + 0x4c);
      if (*(char *)(*(int *)(param_1[1] + 0x4c) + 0x254) == *(char *)(iVar2 + 0x254)) {
        iVar3 = FUN_00556150();
        iVar4 = FUN_00556150();
        if (iVar4 == iVar3) {
          iVar3 = FUN_00556160();
          iVar4 = FUN_00556160();
          if (iVar4 == iVar3) {
            iVar3 = FUN_00556170();
            iVar4 = FUN_00556170();
            if (iVar4 == iVar3) {
              cVar1 = FUN_004404b0(iVar2 + 0x20c);
              if (cVar1 != '\0') {
                cVar1 = FUN_004404b0(iVar2 + 0x200);
                if (cVar1 != '\0') {
                  cVar1 = FUN_004404b0(iVar2 + 0x224);
                  if (cVar1 != '\0') {
                    cVar1 = FUN_004404b0(iVar2 + 0x230);
                    if (cVar1 != '\0') {
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


