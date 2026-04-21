/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationDummy::getAltitude
 * Entry: 00668040
 * Naming: semantic
 */


/* dice::bf::ai::InformationDummy::getAltitude(dice::ref2::Vec3 const&) */

void __thiscall dice::bf::ai::InformationDummy::getAltitude(InformationDummy *this,Vec3 *param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  
  iVar1 = FUN_007a44bc(this);
  local_64 = 0.0;
  local_60 = 0.0;
  dVar2 = (double)_sqrt((double)(*(float *)((int)param_1 + 8) * *(float *)((int)param_1 + 8) +
                                *(float *)param_1 * *(float *)param_1 +
                                *(float *)((int)param_1 + 4) * *(float *)((int)param_1 + 4)));
  local_70 = *(float *)(iVar1 + 0x3c);
  dVar8 = (double)(float)dVar2;
  local_6c = *(float *)(iVar1 + 0x40);
  local_68 = *(float *)(iVar1 + 0x44);
  dVar2 = (double)(**(code **)(*ref2::geom::terrainBase + 0x48))(ref2::geom::terrainBase,&local_70);
  dVar3 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))((double)local_70,(double)local_68);
  if ((double)(float)((double)local_6c - dVar3) < dVar2) {
    dVar2 = (double)(float)((double)local_6c - dVar3);
  }
  local_64 = *(float *)param_1 * 0.16666667;
  local_60 = *(float *)((int)param_1 + 4) * 0.16666667;
  dVar9 = (double)local_60;
  local_5c = *(float *)((int)param_1 + 8) * 0.16666667;
  dVar10 = (double)local_5c;
  local_70 = local_70 + local_64;
  local_6c = (float)((double)local_6c + dVar9);
  local_68 = (float)((double)local_68 + dVar10);
  dVar6 = (double)local_64;
  dVar7 = (double)(float)(dVar8 / 6.0);
  dVar3 = dVar7;
  for (; dVar7 < dVar8; dVar7 = (double)(float)(dVar7 + dVar3)) {
    local_70 = (float)((double)local_70 + dVar6);
    local_6c = (float)((double)local_6c + dVar9);
    local_68 = (float)((double)local_68 + dVar10);
    dVar4 = (double)(**(code **)(*ref2::geom::terrainBase + 0x48))
                              (ref2::geom::terrainBase,&local_70);
    dVar5 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))
                              ((double)local_70,(double)local_68);
    if ((double)(float)((double)local_6c - dVar5) < dVar4) {
      dVar4 = (double)(float)((double)local_6c - dVar5);
    }
    if (dVar2 < dVar4) {
      dVar4 = dVar2;
    }
    dVar2 = dVar4;
  }
  FUN_007a4508(dVar2);
  return;
}


