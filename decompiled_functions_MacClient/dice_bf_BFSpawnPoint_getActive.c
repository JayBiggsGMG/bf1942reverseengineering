/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::getActive
 * Entry: 003beea0
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::getActive(__bool8, int) */

void dice::bf::BFSpawnPoint::getActive(undefined8 param_1,ulonglong param_2)

{
  int *piVar2;
  undefined8 uVar1;
  int *piVar3;
  char cVar10;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float local_60;
  float local_5c;
  float local_58;
  float local_54 [21];
  
  piVar2 = (int *)FUN_007a44cc();
  if (*(char *)(piVar2 + 0x51) == '\0') {
    uVar1 = 0;
    goto LAB_003bf29c;
  }
  iVar9 = piVar2[0x13];
  if (piVar2 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  while (piVar6 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar6 + 0x20))(piVar6,&DAT_0000c4a4,&DAT_0000c4a4);
    if (piVar3 != (int *)0x0) goto LAB_003bef8c;
    piVar6 = (int *)piVar6[0x14];
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
    }
  }
  piVar3 = (int *)0x0;
LAB_003bef8c:
  if ((piVar3 != (int *)0x0) && (cVar10 = (**(code **)(*piVar3 + 0xcc))(), cVar10 != '\0')) {
    uVar1 = 0;
    goto LAB_003bf29c;
  }
  pfVar4 = (float *)(**(code **)(*piVar2 + 0x30))(piVar2);
  dVar12 = (double)*pfVar4;
  iVar5 = (**(code **)(*piVar2 + 0x30))(piVar2);
  dVar13 = (double)*(float *)(iVar5 + 8);
  cVar10 = (**(code **)(*game + 0xbc))();
  if (cVar10 == '\0') {
    local_60 = 0.0;
    local_5c = 0.0;
    dVar11 = (double)(**(code **)(*ref2::geom::terrainBase + 0xc))();
    local_58 = (float)dVar11;
    dVar11 = (double)(**(code **)(*ref2::geom::terrainBase + 0x10))();
    local_54[0] = (float)dVar11;
  }
  else {
    (**(code **)(*game + 0xc4))(game,&local_60,&local_5c,&local_58,local_54);
    local_58 = local_58 + local_60;
    local_54[0] = local_54[0] + local_5c;
  }
  piVar6 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  if ((((dVar12 < (double)local_60) || (dVar13 < (double)local_5c)) || ((double)local_58 < dVar12))
     || ((double)local_54[0] < dVar13)) {
LAB_003bf118:
    uVar1 = 0;
  }
  else {
    if (piVar6 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar6 + 0x2c0))();
      uVar8 = (**(code **)(*ref2::geom::terrainBase + 0x4c))(dVar12,dVar13);
      if (uVar8 == (uVar7 & 0xff)) goto LAB_003bf118;
    }
    if (*(float *)(iVar9 + 0x1a4) != -1.0) {
      iVar5 = (**(code **)(*piVar2 + 0x30))(piVar2);
      dVar14 = (double)*(float *)(iVar5 + 4);
      dVar11 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))(dVar12,dVar13);
      dVar12 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))(dVar12,dVar13);
      if (dVar12 < dVar11) {
        dVar12 = dVar11;
      }
      if ((float)(dVar14 - dVar12) < *(float *)(iVar9 + 0x1a4)) {
        uVar1 = 0;
        goto LAB_003bf29c;
      }
    }
    if ((*(char *)(iVar9 + 0x1a2) == '\0') || ((param_2 & 0xff) == 0)) {
      if (*(char *)(iVar9 + 0x1a1) != '\0') {
        if ((param_2 & 0xff) == 0) {
          (**(code **)(*piVar2 + 0x30))(piVar2);
          iVar9 = ref2::world::BFfindEntryPoint(0x4014000000000000);
          if (iVar9 == 0) {
            uVar1 = 0;
            goto LAB_003bf29c;
          }
        }
        else {
          (**(code **)(*piVar2 + 0x30))(piVar2);
          iVar9 = ref2::world::BFfindEntryPoint(0x402e000000000000);
          if (iVar9 == 0) {
            uVar1 = 0;
            goto LAB_003bf29c;
          }
        }
      }
    }
    else {
      (**(code **)(*piVar2 + 0x30))(piVar2);
      iVar9 = ref2::world::BFfindEntryPoint(0x402e000000000000);
      if (iVar9 == 0) {
        uVar1 = 0;
        goto LAB_003bf29c;
      }
    }
    uVar1 = 1;
  }
LAB_003bf29c:
  FUN_007a4518(uVar1);
  return;
}


