/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::calculateWorldBorderFog
 * Entry: 005c7444
 * Naming: semantic
 */


/* dice::bf::RenderSetup::calculateWorldBorderFog(dice::ref2::rend::IRenderView*) */

uint __thiscall
dice::bf::RenderSetup::calculateWorldBorderFog(RenderSetup *this,IRenderView *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  
  if (DAT_00a900c0 == '\0') {
    DAT_00a900b0 = ref2::WorldPref::mWorldMapSizeX * 0.5;
    DAT_00a900b8 = ref2::WorldPref::mWorldMapSizeZ * 0.5;
    DAT_00a900b4 = 0.0;
    DAT_00a900c0 = '\x01';
  }
  if (DAT_00a900a8 == '\0') {
    DAT_00a9009c = 0.0;
    DAT_00a900a0 = 0.0;
    DAT_00a900a4 = 0.0;
    DAT_00a900a8 = '\x01';
  }
  if (DAT_00a90090 == '\0') {
    dVar6 = (double)_sqrt((double)(DAT_00a900b8 * DAT_00a900b8 +
                                  DAT_00a900b0 * DAT_00a900b0 + DAT_00a900b4 * DAT_00a900b4));
    DAT_00a90098 = (float)dVar6;
    DAT_00a90090 = '\x01';
  }
  iVar5 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
  fVar1 = *(float *)(iVar5 + 0x30);
  fVar2 = *(float *)(iVar5 + 0x38);
  fVar3 = fVar1 - DAT_00a9009c;
  fVar4 = fVar2 - DAT_00a900a4;
  dVar6 = (double)_fabs((double)fVar3);
  if (DAT_00a900b0 < (float)dVar6) {
    if (fVar1 <= DAT_00a9009c) {
      DAT_00a9009c = fVar1 + ref2::WorldPref::mWorldMapSizeX;
    }
    else {
      DAT_00a9009c = fVar1 - ref2::WorldPref::mWorldMapSizeX;
    }
  }
  else {
    DAT_00a9009c = DAT_00a9009c + fVar3;
  }
  dVar7 = (double)fVar4;
  dVar6 = (double)_fabs(dVar7);
  if (DAT_00a900b8 < (float)dVar6) {
    if (fVar2 <= DAT_00a900a4) {
      DAT_00a900a4 = fVar2 + ref2::WorldPref::mWorldMapSizeX;
    }
    else {
      DAT_00a900a4 = fVar2 - ref2::WorldPref::mWorldMapSizeX;
    }
  }
  else {
    DAT_00a900a4 = (float)((double)DAT_00a900a4 + dVar7);
  }
  dVar6 = (double)_sqrt((double)((DAT_00a900a4 - DAT_00a900b8) * (DAT_00a900a4 - DAT_00a900b8) +
                                (DAT_00a9009c - DAT_00a900b0) * (DAT_00a9009c - DAT_00a900b0) + 0.0)
                       );
  return ((uint)(byte)((DAT_00a90098 < (float)dVar6) << 2) << 0x1c) >> 0x1e;
}


