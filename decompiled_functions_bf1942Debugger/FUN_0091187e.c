/*
 * Program: BF1942_r.exe
 * Function: FUN_0091187e
 * Entry: 0091187e
 * Naming: address-based
 */


void FUN_0091187e(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *local_8;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bff84c,"VoiceManager_initFrame");
  }
  FUN_0091085b();
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bff84c), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bff848,"updatePreVoiceManager");
  }
  piVar1 = (int *)*DAT_00d3b074;
  while (piVar1 != DAT_00d3b074) {
    (**(code **)(*(int *)piVar1[3] + 8))(param_1);
    FUN_00910ca3();
  }
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bff848), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bff844,"VoiceManager_update");
  }
  FUN_0090fff9(param_1);
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bff844), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bff840,"updatePostVoiceManager");
  }
  local_8 = (int *)*DAT_00d3b074;
  if (local_8 != DAT_00d3b074) {
    do {
      (**(code **)(*(int *)local_8[3] + 0xc))();
      cVar2 = (**(code **)(*(int *)local_8[3] + 0x30))();
      if (cVar2 == '\0') {
        puVar3 = (undefined4 *)FUN_009113d4(&param_1,local_8);
        local_8 = (int *)*puVar3;
      }
      else {
        FUN_00910ca3();
      }
    } while (local_8 != DAT_00d3b074);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bff840);
  }
  return;
}


