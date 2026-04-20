/*
 * Program: BF1942_r.exe
 * Function: FUN_005b2414
 * Entry: 005b2414
 * Naming: address-based
 */


void FUN_005b2414(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x4c);
  puVar2 = (undefined1 *)thunk_FUN_005b0bb2();
  *puVar2 = 1;
  iVar3 = FUN_005b0822();
  if (0 < **(int **)(iVar3 + 4)) {
    if (((*(char *)(iVar1 + 0x534) == '\0') && (uVar4 = FUN_00574c54(), 1 < uVar4)) &&
       (*(char *)(iVar1 + 0x544) == '\0')) {
      iVar3 = FUN_005b0822();
      piVar5 = *(int **)(iVar3 + 4);
      iVar3 = FUN_00574c54();
      *piVar5 = *piVar5 - iVar3;
      iVar3 = FUN_00574c54();
      *(int *)(in_ECX + 0x2c8) = *(int *)(in_ECX + 0x2c8) - iVar3;
    }
    else {
      iVar3 = FUN_005b0822();
      **(int **)(iVar3 + 4) = **(int **)(iVar3 + 4) + -1;
      *(int *)(in_ECX + 0x2c8) = *(int *)(in_ECX + 0x2c8) + -1;
    }
    iVar3 = FUN_005b0822();
    if (**(int **)(iVar3 + 4) < 0) {
      iVar3 = FUN_005b0822();
      **(undefined4 **)(iVar3 + 4) = 0;
    }
    if (*(int *)(in_ECX + 0x2c8) < 0) {
      *(undefined4 *)(in_ECX + 0x2c8) = 0;
    }
    if ((*(char *)(iVar1 + 0x2d9) != '\0') && (*(int *)(in_ECX + 0x2c8) == 0)) {
      FUN_0057b6bd();
      iVar3 = thunk_FUN_004202ba();
      uVar4 = -(uint)(iVar3 != 0) & iVar3 - 0x11cU;
      if ((uVar4 != 0) &&
         (piVar5 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0xf4))
                  (uVar4,0x501502f9,0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
      }
    }
  }
  puVar6 = (undefined4 *)thunk_FUN_005b0c81();
  *puVar6 = 0;
  if (*(char *)(iVar1 + 0x546) != '\0') {
    uVar4 = 0;
    iVar3 = thunk_FUN_0049cdff();
    if (iVar3 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x1e4) + uVar4 * 4) + 0x28))(1,0);
        uVar4 = uVar4 + 1;
        uVar7 = thunk_FUN_0049cdff();
      } while (uVar4 < uVar7);
    }
    if (*(char *)(iVar1 + 0x546) != '\0') goto LAB_005b25e0;
  }
  uVar4 = FUN_00574c54();
  if (uVar4 < 2) {
    uVar4 = 0;
    iVar3 = thunk_FUN_0049cdff();
    if (iVar3 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x1e4) + uVar4 * 4) + 0x28))(2,0);
        uVar4 = uVar4 + 1;
        uVar7 = thunk_FUN_0049cdff();
      } while (uVar4 < uVar7);
    }
  }
LAB_005b25e0:
  if (*(char *)(iVar1 + 0x52f) != '\0') {
    *(undefined1 *)(in_ECX + 0x254) = 0;
    *(undefined4 *)(in_ECX + 0x268) = 0;
  }
  return;
}


