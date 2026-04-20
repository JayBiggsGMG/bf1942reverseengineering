/*
 * Program: BF1942_r.exe
 * Function: FUN_00579a22
 * Entry: 00579a22
 * Naming: address-based
 */


void FUN_00579a22(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined4 uVar9;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfcac0,"Terrain_refresh_get_intensity");
  }
  piVar1 = *(int **)(in_ECX + 0xa4);
  piVar2 = (int *)*piVar1;
  if (*(int *)(in_ECX + 0xa8) != 0) {
    while (piVar2 != piVar1) {
      if (((*(uint *)(piVar2[4] + 4) & 8) == 0) && ((*(uint *)(piVar2[4] + 4) & 0x2000000) != 0)) {
        iVar4 = thunk_FUN_00420276();
        if (iVar4 == 0) {
          iVar4 = piVar2[4];
          piVar6 = *(int **)(iVar4 + 0x5c);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0x1c))();
            cVar3 = FUN_0057540a();
            iVar5 = *piVar6;
            if (cVar3 == '\0') {
              uVar9 = 0xbf800000;
              fVar8 = (float10)255.0;
            }
            else {
              uVar9 = 0xbf800000;
              fVar8 = (float10)FUN_0057986c(iVar4);
            }
            (**(code **)(iVar5 + 0x2c))((float)fVar8,uVar9);
          }
        }
        else {
          iVar5 = thunk_FUN_0046fa67(0xc4c2);
          piVar6 = (int *)(-(uint)(iVar5 != 0) & iVar5 - 4U);
          if (piVar6 == (int *)0x0) {
            FUN_005799a9(iVar4);
          }
          else {
            iVar4 = (**(code **)(*piVar6 + 0x10))();
            for (puVar7 = *(undefined4 **)(iVar4 + 4); puVar7 != *(undefined4 **)(iVar4 + 8);
                puVar7 = puVar7 + 1) {
              FUN_005799a9(*puVar7);
            }
          }
        }
      }
      thunk_FUN_0042936f();
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfcac0);
    }
  }
  return;
}


