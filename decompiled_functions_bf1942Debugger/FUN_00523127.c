/*
 * Program: BF1942_r.exe
 * Function: FUN_00523127
 * Entry: 00523127
 * Naming: address-based
 */


undefined4 FUN_00523127(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfc99c,"Players");
  }
  if (*(int *)(in_ECX + 0x58) == 1) {
    FUN_004e59fe();
  }
  piVar1 = *(int **)(in_ECX + 0x184);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    piVar1 = (int *)piVar2[4];
    iVar3 = (**(code **)(*piVar1 + 0x38))();
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*piVar1 + 0x38))();
      if ((*(int *)(iVar3 + 0x68) != 0) && (*(char *)(*(int *)(iVar3 + 0x68) + 0xc) != '\0')) {
        if ((char)piVar1[0x61] != '\0') {
          piVar4 = (int *)(**(code **)(*piVar1 + 0x38))();
          (**(code **)(*piVar4 + 0x98))(6,piVar1);
        }
        if (*(char *)((int)piVar1 + 0x185) != '\0') {
          piVar4 = (int *)(**(code **)(*piVar1 + 0x38))();
          (**(code **)(*piVar4 + 0x98))(7,piVar1);
        }
      }
    }
    FUN_004e72db();
    piVar1 = *(int **)(in_ECX + 0x184);
  }
  FUN_00522ead(param_1);
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bfc99c), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bfc998,"Objects");
  }
  (**(code **)(*DAT_00c285d4 + 0x1c))();
  (**(code **)(*DAT_00c285d4 + 0x14))(param_1,0,3);
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bfc998), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bfc994,"Physics");
  }
  FUN_00523037(param_1);
  (**(code **)(*DAT_00c285c8 + 0x14))(param_1,0,0);
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bfc994), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bfc990,"Predict");
  }
  FUN_004e9272(param_1);
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bfc990), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bfc98c,"Collision");
  }
  (**(code **)(*DAT_00c285cc + 0x1c))();
  thunk_FUN_00427711(param_1);
  (**(code **)(*DAT_00c285cc + 0x1c))();
  FUN_005230a4(param_1);
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bfc98c), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bfc988,"Portals");
  }
  thunk_FUN_0042781e(param_1);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfc988);
  }
  *(int *)(in_ECX + 0x1c0) = *(int *)(in_ECX + 0x1c0) + 1;
  return 1;
}


