/*
 * Program: BF1942_r.exe
 * Function: FUN_005200e6
 * Entry: 005200e6
 * Naming: address-based
 */


undefined4 FUN_005200e6(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  
  iVar3 = (**(code **)(*DAT_00c06104 + 0x74))();
  if (iVar3 == 1) {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfc944,&DAT_00b3b0cc);
    }
    FUN_004d9c71(param_1);
    if (*(char *)(DAT_00c54368 + 0x24c8) == '\0') goto LAB_00520165;
    FUN_00618534(DAT_00bfc944);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfc940,"Players");
  }
LAB_00520165:
  FUN_0051feaf(param_1);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfc940);
  }
  iVar3 = (**(code **)(*DAT_00c06104 + 0x74))();
  if (iVar3 == 4) {
    (**(code **)(*DAT_00c285d4 + 0x60))();
  }
  else {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfc93c,"Objects");
    }
    (**(code **)(*DAT_00c285d4 + 0x1c))();
    (**(code **)(*DAT_00c285d4 + 0x14))(param_1,0,3);
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfc93c), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfc938,"Physics");
    }
    FUN_0051fb80(param_1);
    (**(code **)(*DAT_00c285c8 + 0x14))(param_1,0,0);
    if (((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
        (FUN_00618534(DAT_00bfc938), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) &&
       (FUN_00617943(&DAT_00bfc934,"Collision"), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfc930,"updateWorldCollision");
    }
    (**(code **)(*DAT_00c285cc + 0x1c))();
    thunk_FUN_00427711(param_1);
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfc930), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfc92c,"simulatePlayersCollisions");
    }
    (**(code **)(*DAT_00c285cc + 0x1c))();
    FUN_0051fbc4(param_1);
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfc92c), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00618534(DAT_00bfc934);
    }
    iVar3 = (**(code **)(*DAT_00c285dc + 0x2c))();
    puVar1 = *(undefined4 **)(iVar3 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*puVar1;
    }
    if (puVar5 != puVar1) {
      do {
        piVar4 = (int *)thunk_FUN_004204e0();
        if ((*(char *)((int)piVar4 + 0xa9) == '\0') &&
           (cVar2 = (**(code **)(*piVar4 + 0x58))(), cVar2 == '\0')) {
          FUN_0057eed5();
        }
        puVar5 = (undefined4 *)*puVar5;
      } while (puVar5 != *(undefined4 **)(iVar3 + 4));
    }
  }
  iVar3 = (**(code **)(*DAT_00c06104 + 0x74))();
  if (iVar3 != 4) {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfc928,"GameLogic");
    }
    FUN_00519529(param_1);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfc928);
    }
  }
  iVar3 = (**(code **)(*DAT_00c06104 + 0x74))();
  if (iVar3 != 4) {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfc924,"Portals");
    }
    thunk_FUN_0042781e(param_1);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfc924);
    }
  }
  *(int *)(in_ECX + 0x21c) = *(int *)(in_ECX + 0x21c) + 1;
  return 1;
}


