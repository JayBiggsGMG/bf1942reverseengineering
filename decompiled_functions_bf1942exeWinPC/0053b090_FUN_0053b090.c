// Function: FUN_0053b090
// Address: 0053b090


void __fastcall FUN_0053b090(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x2d0) == 0) {
    puVar2 = (undefined1 *)(param_1 + 0x2c7);
  }
  else {
    puVar2 = (undefined1 *)FUN_005398f0();
  }
  *puVar2 = 1;
  iVar3 = FUN_005394e0();
  if (0 < **(int **)(iVar3 + 4)) {
    if ((((*(char *)(iVar1 + 0x534) == '\0') && (*(int *)(iVar1 + 0x378) != 0)) &&
        (1 < (uint)((*(int *)(iVar1 + 0x37c) - *(int *)(iVar1 + 0x378)) / 0xc))) &&
       (*(char *)(iVar1 + 0x544) == '\0')) {
      iVar3 = FUN_005394e0();
      piVar4 = *(int **)(iVar3 + 4);
      iVar3 = FUN_0054edd0();
      *piVar4 = *piVar4 - iVar3;
      iVar3 = FUN_0054edd0();
      *(int *)(param_1 + 0x2c8) = *(int *)(param_1 + 0x2c8) - iVar3;
    }
    else {
      iVar3 = FUN_005394e0();
      **(int **)(iVar3 + 4) = **(int **)(iVar3 + 4) + -1;
      *(int *)(param_1 + 0x2c8) = *(int *)(param_1 + 0x2c8) + -1;
    }
    iVar3 = FUN_005394e0();
    if (**(int **)(iVar3 + 4) < 0) {
      iVar3 = FUN_005394e0();
      **(undefined4 **)(iVar3 + 4) = 0;
    }
    if (*(int *)(param_1 + 0x2c8) < 0) {
      *(undefined4 *)(param_1 + 0x2c8) = 0;
    }
    if ((*(char *)(iVar1 + 0x2d9) != '\0') && (*(int *)(param_1 + 0x2c8) == 0)) {
      FUN_00508de0();
      iVar3 = FUN_00406840();
      if ((iVar3 != 0) && (iVar3 + -0x11c != 0)) {
        piVar4 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0xf4))
                    (iVar3 + -0x11c,0x501502f9,0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1
                    );
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x2d0) == 0) {
    puVar5 = (undefined4 *)(param_1 + 0x18c);
  }
  else {
    puVar5 = (undefined4 *)FUN_005399e0();
  }
  *puVar5 = 0;
  if (*(char *)(iVar1 + 0x546) != '\0') {
    for (uVar6 = 0;
        (iVar3 = *(int *)(param_1 + 0x1e4), iVar3 != 0 &&
        (uVar6 < (uint)(*(int *)(param_1 + 0x1e8) - iVar3 >> 2))); uVar6 = uVar6 + 1) {
      (**(code **)(**(int **)(iVar3 + uVar6 * 4) + 0x28))(1,0);
    }
    if (*(char *)(iVar1 + 0x546) != '\0') goto LAB_0053b2da;
  }
  if ((*(int *)(iVar1 + 0x378) == 0) ||
     ((uint)((*(int *)(iVar1 + 0x37c) - *(int *)(iVar1 + 0x378)) / 0xc) < 2)) {
    for (uVar6 = 0;
        (iVar3 = *(int *)(param_1 + 0x1e4), iVar3 != 0 &&
        (uVar6 < (uint)(*(int *)(param_1 + 0x1e8) - iVar3 >> 2))); uVar6 = uVar6 + 1) {
      (**(code **)(**(int **)(iVar3 + uVar6 * 4) + 0x28))(2,0);
    }
  }
LAB_0053b2da:
  if (*(char *)(iVar1 + 0x52f) != '\0') {
    *(undefined4 *)(param_1 + 0x268) = 0;
    *(undefined1 *)(param_1 + 0x254) = 0;
  }
  return;
}


