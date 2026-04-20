/*
 * Program: BF1942_r.exe
 * Function: FUN_005ca67d
 * Entry: 005ca67d
 * Naming: address-based
 */


undefined4 FUN_005ca67d(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x10) == '\0') {
    iVar1 = *(int *)(in_ECX + -0x28c);
    if ((*(char *)(iVar1 + 0x55c) == '\0') ||
       (iVar3 = (**(code **)(*(int *)(in_ECX + -0x2d8) + 0xdc))(), iVar3 != 0)) {
      if (*(char *)(iVar1 + 0x3cd) != '\0') {
        *(undefined1 *)(in_ECX + -0x9f) = 1;
        *(undefined4 *)(in_ECX + -0xa4) = *(undefined4 *)(in_ECX + -0xac);
      }
      if (*(char *)(iVar1 + 0x3cc) != '\0') {
        *(undefined1 *)(in_ECX + -0xa0) = 1;
        *(undefined4 *)(in_ECX + -0xa8) = *(undefined4 *)(in_ECX + -0xac);
      }
      if (*(char *)(iVar1 + 0x52f) != '\0') {
        *(undefined4 *)(in_ECX + -0x70) = 0;
      }
      *(undefined1 *)(in_ECX + -0x84) = 0;
      *(undefined1 *)(in_ECX + -0x14) = 0;
      *(undefined1 *)(in_ECX + 0x10) = 1;
      if (0.0 < *(float *)(in_ECX + -0xb4)) {
        *(float *)(in_ECX + -0xb4) = 0.0;
        iVar3 = (**(code **)(*(int *)(in_ECX + -0x2d8) + 0x78))();
        if (iVar3 != 0) {
          piVar4 = (int *)(**(code **)(*(int *)(in_ECX + -0x2d8) + 0x78))();
          (**(code **)(*piVar4 + 0x28))(0,1);
        }
      }
      *(undefined4 *)(in_ECX + -0xb8) = *(undefined4 *)(iVar1 + 0x2c8);
      *(undefined1 *)(in_ECX + -0x82) = 1;
      (**(code **)(*(int *)(in_ECX + -0x2d8) + 0x28))(0,0x1001);
      *(undefined4 *)(in_ECX + -0x9c) = 0;
      if (*(int *)(iVar1 + 0x39c) == 1) {
        FUN_00602944();
        iVar3 = FUN_005b0822();
        piVar4 = *(int **)(iVar3 + 4);
        iVar3 = FUN_00921ea8();
        *piVar4 = *piVar4 + iVar3;
        iVar3 = FUN_005b0822();
        if (*(int *)(iVar1 + 0x394) < **(int **)(iVar3 + 4)) {
          iVar3 = FUN_005b0822();
          **(int **)(iVar3 + 4) = *(int *)(iVar1 + 0x394);
        }
      }
      *(undefined1 *)(in_ECX + -0xb0) = 1;
      (**(code **)(*DAT_00c285d4 + 200))((int *)(in_ECX + -0x2d8),0x16,0x3dcccccd);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


