/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::getObjectIntensity
 * Entry: 001a25c8
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::getObjectIntensity(dice::ref2::world::IObject*) */

double __thiscall
dice::ref2::world::ObjectManager::getObjectIntensity(ObjectManager *this,IObject *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint uStack_3c;
  
  iVar2 = (**(code **)(*(int *)param_1 + 0x38))(param_1);
  local_70 = *(undefined4 *)(iVar2 + 0x30);
  local_6c = *(undefined4 *)(iVar2 + 0x34);
  local_68 = *(undefined4 *)(iVar2 + 0x38);
  dVar8 = (double)(**(code **)(*geom::terrainBase + 0x40))(geom::terrainBase,&local_70);
  if (100.0 <= dVar8) {
    dVar8 = 255.0;
  }
  else {
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = *(float *)(fx::mySky + 0x2c);
    local_50 = *(float *)(fx::mySky + 0x34);
    local_54 = 0.0;
    dVar10 = (double)(local_50 * local_50 + local_58 * local_58 + 0.0);
    dVar8 = (double)_fabs((double)(float)(dVar10 - 1.0));
    if (1.1920929e-07 <= (float)dVar8) {
      dVar8 = (double)_fabs(dVar10);
      if (1.1920929e-07 <= (float)dVar8) {
        dVar8 = (double)_sqrt(dVar10);
        fVar1 = 1.0 / (float)dVar8;
        local_58 = local_58 * fVar1;
        local_54 = local_54 * fVar1;
        local_50 = local_50 * fVar1;
      }
      else {
        local_58 = 0.0;
        local_54 = 0.0;
        local_50 = 0.0;
      }
    }
    iVar2 = (**(code **)(*(int *)param_1 + 0x38))(param_1);
    local_4c = *(undefined4 *)(iVar2 + 0x30);
    local_48 = *(undefined4 *)(iVar2 + 0x34);
    local_44 = *(undefined4 *)(iVar2 + 0x38);
    dVar8 = (double)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    getSamplePoints(this,(Vec3 *)&local_58,(float)dVar8,(vector *)&local_4c);
    dVar8 = 100.0;
    dVar10 = 4503599627370496.0;
    uVar4 = 0;
    uVar5 = 0;
    uVar3 = 0;
    lVar7 = 0;
    for (uVar6 = 0; uVar6 < local_60; uVar6 = uVar6 + 1) {
      dVar9 = (double)(**(code **)(*geom::terrainBase + 0x40))
                                (geom::terrainBase,(ulonglong)local_64 + lVar7);
      if (dVar8 <= dVar9) {
        uVar5 = uVar5 + 1;
      }
      else {
        local_40 = 0x43300000;
        uStack_3c = uVar3;
        uVar3 = FUN_007a4420((double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar3) -
                                                            dVar10) + dVar9));
        uVar4 = uVar4 + 1;
      }
      lVar7 = lVar7 + 0xc;
    }
    if (uVar5 < uVar4) {
      uStack_3c = uVar3 / uVar4;
      local_40 = 0x43300000;
      fVar1 = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0);
    }
    else {
      fVar1 = 255.0;
    }
    dVar8 = (double)fVar1;
    std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_64);
  }
  return dVar8;
}


