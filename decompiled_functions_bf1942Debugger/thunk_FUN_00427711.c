/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00427711
 * Entry: 00405619
 * Naming: address-based
 */


void thunk_FUN_00427711(undefined4 param_1)

{
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfbc40,"updateObjectsInGrid");
  }
  (**(code **)(*DAT_00c285d4 + 0x6c))();
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfbc40);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfbc3c,"responsePhysicsManagerUpdate");
    }
  }
  (**(code **)(*DAT_00c285cc + 0x18))();
  (**(code **)(*DAT_00c285cc + 0x14))(param_1,0);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfbc3c);
  }
  return;
}


