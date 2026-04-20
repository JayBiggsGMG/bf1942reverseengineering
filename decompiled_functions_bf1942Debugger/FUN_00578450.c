/*
 * Program: BF1942_r.exe
 * Function: FUN_00578450
 * Entry: 00578450
 * Naming: address-based
 */


void FUN_00578450(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfca9c,"updateStaticTreeCuller");
  }
  for (piVar4 = *(int **)(in_ECX + 0x90); piVar4 != *(int **)(in_ECX + 0x94); piVar4 = piVar4 + 1) {
    piVar1 = (int *)*piVar4;
    if (piVar1 != (int *)0x0) {
      uVar2 = piVar1[1];
      if ((((uVar2 & 0x800) == 0) || ((uVar2 & 1) != 0)) || ((uVar2 & 0x2000000) == 0)) {
        if (piVar1[0x1c] != 0) {
          FUN_0057554d(piVar1);
        }
      }
      else {
        iVar3 = piVar1[0x1c];
        if ((iVar3 == 0) || ((uVar2 & 0x600000) != 0)) {
          (**(code **)(*piVar1 + 0x28))(0,0x600000);
          if (iVar3 == 0) {
            FUN_00576a29(piVar1);
          }
          else {
            FUN_00575462(piVar1);
          }
          if (piVar1[0x16] != 0) {
            (**(code **)(*DAT_00d23874 + 0x40))(piVar1[0x16]);
          }
        }
      }
    }
  }
  if (*(char *)(in_ECX + 0xc) == '\0') {
    *(undefined1 *)(in_ECX + 0xc) = 1;
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x20))();
  }
  thunk_FUN_0042dbc5(0,0);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfca9c);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfca98,"updateDynamicTreeCuller");
  }
  piVar4 = *(int **)(in_ECX + 0x5c);
  piVar1 = (int *)*piVar4;
  while (piVar1 != piVar4) {
    iVar3 = piVar1[4];
    uVar2 = *(uint *)(iVar3 + 4);
    if (((uVar2 & 1) == 0) && ((uVar2 & 0x2000000) != 0)) {
      if ((uVar2 & 0x600002) != 0) {
        if (*(int *)(iVar3 + 0x70) == 0) {
          FUN_00576a29(iVar3);
        }
        else {
          FUN_00575462(iVar3);
        }
      }
    }
    else if (*(int *)(iVar3 + 0x70) != 0) {
      FUN_0057554d(iVar3);
    }
    thunk_FUN_0042936f();
    piVar4 = *(int **)(in_ECX + 0x5c);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfca98);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfca94,"updateAIGrids");
  }
  piVar4 = *(int **)(in_ECX + 0x5c);
  piVar1 = (int *)*piVar4;
  piVar5 = DAT_00d23874;
  while (piVar1 != piVar4) {
    iVar3 = piVar1[4];
    uVar2 = *(uint *)(iVar3 + 4);
    if (((((uVar2 & 1) == 0) && ((uVar2 & 0x2000000) != 0)) && ((uVar2 & 0x600002) != 0)) &&
       ((piVar5 != (int *)0x0 && (iVar3 = *(int *)(iVar3 + 0x58), iVar3 != 0)))) {
      (**(code **)(*piVar5 + 0x40))(iVar3);
      piVar5 = DAT_00d23874;
    }
    thunk_FUN_0042936f();
    piVar4 = *(int **)(in_ECX + 0x5c);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfca94);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfca90,"updateNoCollisionCuller");
  }
  piVar4 = *(int **)(in_ECX + 0x74);
  piVar1 = (int *)*piVar4;
  while (piVar1 != piVar4) {
    iVar3 = piVar1[4];
    uVar2 = *(uint *)(iVar3 + 4);
    if (((uVar2 & 1) == 0) && ((uVar2 & 0x2000000) != 0)) {
      if ((uVar2 & 0x600002) != 0) {
        if (*(int *)(iVar3 + 0x70) == 0) {
          FUN_00576a29(iVar3);
        }
        else {
          FUN_00575462(iVar3);
        }
      }
    }
    else if (*(int *)(iVar3 + 0x70) != 0) {
      FUN_0057554d(iVar3);
    }
    thunk_FUN_0042936f();
    piVar4 = *(int **)(in_ECX + 0x74);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfca90);
  }
  return;
}


