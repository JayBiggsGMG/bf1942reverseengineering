/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainLightSampling::createLightmapList
 * Entry: 002cbfc0
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainLightSampling::createLightmapList() */

void __thiscall
dice::ref2::geom::RoamTerrainLightSampling::createLightmapList(RoamTerrainLightSampling *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  uint local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c;
  uint local_48;
  uint local_44 [17];
  
  dVar1 = 0.0;
  dVar3 = 1.0;
  dVar2 = 0.0;
  do {
    local_6c = (float)dVar1;
    local_68 = (float)dVar1;
    local_64 = (float)dVar1;
    local_60 = (float)dVar1;
    local_5c = (float)dVar1;
    local_58 = (float)dVar1;
    local_54 = (float)dVar1;
    local_50 = (float)dVar1;
    local_4c = 1;
    local_48 = FUN_007a4420((double)(float)(dVar3 * dVar2));
    local_44[0] = FUN_007a4420((double)(float)(dVar3 * (double)(local_58 - local_64)));
    clampNearestPow2<unsigned_int>(&local_48);
    clampNearestPow2<unsigned_int>(local_44);
    local_70 = local_70 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>>
    ::push_back((longlong)(int)this + 0xc,&local_6c,local_70);
  } while( true );
}


