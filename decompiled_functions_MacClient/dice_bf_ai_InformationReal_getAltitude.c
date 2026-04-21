/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationReal::getAltitude
 * Entry: 00668e6c
 * Naming: semantic
 */


/* dice::bf::ai::InformationReal::getAltitude(dice::ref2::Vec3 const&) */

void __thiscall dice::bf::ai::InformationReal::getAltitude(InformationReal *this,Vec3 *param_1)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  
  iVar1 = FUN_007a44bc(this);
  local_64 = 0.0;
  local_60 = 0.0;
  dVar3 = (double)_sqrt((double)(*(float *)((int)param_1 + 8) * *(float *)((int)param_1 + 8) +
                                *(float *)param_1 * *(float *)param_1 +
                                *(float *)((int)param_1 + 4) * *(float *)((int)param_1 + 4)));
  dVar9 = (double)(float)dVar3;
  pfVar2 = (float *)(**(code **)(**(int **)(iVar1 + 0x20) + 0x1c))();
  local_70 = *pfVar2;
  local_6c = pfVar2[1];
  local_68 = pfVar2[2];
  dVar3 = (double)(**(code **)(*ref2::geom::terrainBase + 0x48))(ref2::geom::terrainBase,&local_70);
  dVar4 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))((double)local_70,(double)local_68);
  if ((double)(float)((double)local_6c - dVar4) < dVar3) {
    dVar3 = (double)(float)((double)local_6c - dVar4);
  }
  local_64 = *(float *)param_1 * 0.1;
  local_60 = *(float *)((int)param_1 + 4) * 0.1;
  dVar10 = (double)local_60;
  local_5c = *(float *)((int)param_1 + 8) * 0.1;
  dVar11 = (double)local_5c;
  local_70 = local_70 + local_64;
  local_6c = (float)((double)local_6c + dVar10);
  local_68 = (float)((double)local_68 + dVar11);
  dVar7 = (double)local_64;
  dVar8 = (double)(float)(dVar9 / 10.0);
  dVar4 = dVar8;
  for (; dVar8 < dVar9; dVar8 = (double)(float)(dVar8 + dVar4)) {
    local_70 = (float)((double)local_70 + dVar7);
    local_6c = (float)((double)local_6c + dVar10);
    local_68 = (float)((double)local_68 + dVar11);
    dVar5 = (double)(**(code **)(*ref2::geom::terrainBase + 0x48))
                              (ref2::geom::terrainBase,&local_70);
    dVar6 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))
                              ((double)local_70,(double)local_68);
    if ((double)(float)((double)local_6c - dVar6) < dVar5) {
      dVar5 = (double)(float)((double)local_6c - dVar6);
    }
    if (dVar3 < dVar5) {
      dVar5 = dVar3;
    }
    dVar3 = dVar5;
  }
  FUN_007a4508(dVar3);
  return;
}


