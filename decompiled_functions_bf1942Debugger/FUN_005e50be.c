/*
 * Program: BF1942_r.exe
 * Function: FUN_005e50be
 * Entry: 005e50be
 * Naming: address-based
 */


void FUN_005e50be(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  int local_8;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfdb9c,"ObjectDrawer_GetObjectsFromGrid");
  }
  thunk_FUN_0042dbc5(0,0);
  FUN_005e3e33(2);
  local_8 = *DAT_00c285d4;
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x6c))(in_ECX + 0x28,local_10,1,0);
  (**(code **)(local_8 + 0x34))(uVar1);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfdb9c);
  }
  FUN_005e45ba(in_ECX + 0x28,param_1);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfdb98,"ObjectDrawer_DrawNonSortObjects");
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x2c);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x30)) {
    do {
      FUN_005e4c38(*puVar2);
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x30));
  }
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bfdb98), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bfdb94,"ObjectDrawer_GetNoCollisionObjectsFromGrid");
  }
  thunk_FUN_0042dbc5(0,0);
  local_8 = *DAT_00c285d4;
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x6c))(in_ECX + 0x38,local_10,1,0);
  (**(code **)(local_8 + 0x44))(uVar1);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfdb94);
  }
  FUN_005e45ba(in_ECX + 0x38,param_1);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfdb90,"ObjectDrawer_DrawNonSortNoCollisionObjects");
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x3c);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x40)) {
    do {
      FUN_005e4c38(*puVar2);
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x40));
  }
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bfdb90), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bfdb8c,"ObjectDrawer_DrawSortedObjects");
  }
  FUN_005e4a9c();
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfdb8c);
  }
  return;
}


