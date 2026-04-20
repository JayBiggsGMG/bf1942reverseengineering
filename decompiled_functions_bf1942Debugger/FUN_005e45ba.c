/*
 * Program: BF1942_r.exe
 * Function: FUN_005e45ba
 * Entry: 005e45ba
 * Naming: address-based
 */


void FUN_005e45ba(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_c;
  int *local_8;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfdb7c,"ObjectDrawer_ObjectVisualUpdates");
  }
  iVar2 = (**(code **)(*DAT_00c06104 + 0x74))();
  if (iVar2 == 4) {
    if (DAT_00bfdb74 == '\x01') {
      for (local_8 = *(int **)(param_1 + 4); local_8 != *(int **)(param_1 + 8);
          local_8 = local_8 + 1) {
        piVar1 = (int *)*local_8;
        if ((*(byte *)((int)piVar1 + 5) & 0x20) != 0) {
          iVar2 = (**(code **)(**(int **)(local_c + 0x20) + 0x5c))();
          local_24 = *(undefined4 *)(iVar2 + 0x30);
          uStack_20 = *(undefined4 *)(iVar2 + 0x34);
          uStack_1c = *(undefined4 *)(iVar2 + 0x38);
          (**(code **)(*piVar1 + 0x3c))();
          thunk_FUN_0046e4f4(local_30,&local_24);
          fVar3 = (float10)thunk_FUN_00428c37();
          fVar3 = (float10)thunk_FUN_004273e3((float)fVar3);
          (**(code **)(*piVar1 + 0x48))(param_2,(float)fVar3);
        }
        if (((*(byte *)(piVar1 + 1) & 0x80) != 0) && (piVar1[0x14] == 0)) {
          if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
            FUN_00617943(&DAT_00bfdb70,"Terrain_get_intensity");
          }
          iVar2 = (**(code **)(*piVar1 + 0x3c))();
          local_18 = *(undefined4 *)(iVar2 + 0x30);
          uStack_14 = *(undefined4 *)(iVar2 + 0x34);
          uStack_10 = *(undefined4 *)(iVar2 + 0x38);
          fVar3 = (float10)(**(code **)(*DAT_00c54448 + 0x40))(&local_18);
          FUN_005e41cb(piVar1,(float)fVar3,param_2);
          if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
            FUN_00618534(DAT_00bfdb70);
          }
        }
      }
      DAT_00bfdb74 = '\0';
    }
  }
  else {
    for (local_8 = *(int **)(param_1 + 4); local_8 != *(int **)(param_1 + 8); local_8 = local_8 + 1)
    {
      piVar1 = (int *)*local_8;
      if ((*(byte *)((int)piVar1 + 5) & 0x20) != 0) {
        iVar2 = (**(code **)(**(int **)(local_c + 0x20) + 0x5c))();
        local_18 = *(undefined4 *)(iVar2 + 0x30);
        uStack_14 = *(undefined4 *)(iVar2 + 0x34);
        uStack_10 = *(undefined4 *)(iVar2 + 0x38);
        (**(code **)(*piVar1 + 0x3c))();
        thunk_FUN_0046e4f4(local_30,&local_18);
        fVar3 = (float10)thunk_FUN_00428c37();
        fVar3 = (float10)thunk_FUN_004273e3((float)fVar3);
        (**(code **)(*piVar1 + 0x48))(param_2,(float)fVar3);
      }
      if (((*(byte *)(piVar1 + 1) & 0x80) != 0) && (piVar1[0x14] == 0)) {
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00617943(&DAT_00bfdb78,"Terrain_get_intensity");
        }
        iVar2 = (**(code **)(*piVar1 + 0x3c))();
        local_24 = *(undefined4 *)(iVar2 + 0x30);
        uStack_20 = *(undefined4 *)(iVar2 + 0x34);
        uStack_1c = *(undefined4 *)(iVar2 + 0x38);
        fVar3 = (float10)(**(code **)(*DAT_00c54448 + 0x40))(&local_24);
        FUN_005e41cb(piVar1,(float)fVar3,param_2);
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00618534(DAT_00bfdb78);
        }
      }
    }
    DAT_00bfdb74 = '\x01';
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfdb7c);
  }
  return;
}


