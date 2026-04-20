/*
 * Program: BF1942_r.exe
 * Function: FUN_00578bc6
 * Entry: 00578bc6
 * Naming: address-based
 */


void FUN_00578bc6(undefined4 *param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  thunk_FUN_0042dbc5(0,0);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfcabc,"staticCuller_getObjects");
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x30))(&local_10,param_2,param_3,param_4);
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bfcabc), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bfcab8,"dynamicCuller_getObjects");
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  (**(code **)(**(int **)(in_ECX + 8) + 0x30))(&local_10,param_2,param_3,param_4);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfcab8);
  }
  if ((param_4 != (int *)0x0) && (uVar1 = (**(code **)(*param_4 + 4))(), (uVar1 & 0x2000000) != 0))
  {
    return;
  }
  uVar1 = thunk_FUN_0049cdff();
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      if ((((*(byte *)(*(int *)(*(int *)(param_3 + 4) + uVar4 * 4) + 7) & 1) != 0) &&
          (piVar2 = (int *)thunk_FUN_00420276(), piVar2 != (int *)0x0)) &&
         (iVar3 = (**(code **)(*piVar2 + 0x78))(), iVar3 != 0)) {
        FUN_005786e8(param_4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return;
}


