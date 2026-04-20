/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRenderUtil::renderStrategicPath
 * Entry: 00726de8
 * Naming: semantic
 */


/* dice::bf::ai::AIRenderUtil::renderStrategicPath(dice::bf::ai::MapPos const*, unsigned short,
   unsigned int) */

void dice::bf::ai::AIRenderUtil::renderStrategicPath(MapPos *param_1,ushort param_2,uint param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_80 [4];
  undefined1 *local_7c;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined1 *local_70;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_6c [4];
  undefined1 auStack_68 [4];
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter(a_Stack_6c)
  ;
  iVar1 = 0;
  if (0 < (short)param_2) {
    dVar4 = 4503601774854144.0;
    dVar5 = 1.0;
    for (; iVar1 < (short)param_2; iVar1 = iVar1 + 1) {
      uStack_4c = *(uint *)param_1 ^ 0x80000000;
      uStack_44 = *(uint *)(param_1 + 8) ^ 0x80000000;
      dVar2 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))
                                ((double)(float)((double)(CONCAT44(local_50,*(uint *)param_1) ^
                                                         0x80000000) - dVar4),
                                 (double)(float)((double)(CONCAT44(local_48,*(uint *)(param_1 + 8))
                                                         ^ 0x80000000) - dVar4));
      uStack_4c = *(uint *)param_1 ^ 0x80000000;
      uStack_44 = *(uint *)(param_1 + 8) ^ 0x80000000;
      dVar3 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                ((double)(float)((double)(CONCAT44(local_50,*(uint *)param_1) ^
                                                         0x80000000) - dVar4),
                                 (double)(float)((double)(CONCAT44(local_48,*(uint *)(param_1 + 8))
                                                         ^ 0x80000000) - dVar4));
      if (dVar3 < dVar2) {
        dVar3 = dVar2;
      }
      local_5c = (float)(dVar5 + dVar3);
      uStack_4c = *(uint *)(param_1 + 8) ^ 0x80000000;
      uStack_44 = *(uint *)param_1 ^ 0x80000000;
      local_58 = (float)((double)(CONCAT44(local_50,*(uint *)(param_1 + 8)) ^ 0x80000000) - dVar4);
      local_60 = (float)((double)(CONCAT44(local_48,*(uint *)param_1) ^ 0x80000000) - dVar4);
      local_7c = auStack_68;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_80,a_Stack_6c,&local_7c,&local_60);
      param_1 = param_1 + 0xc;
    }
  }
  renderLineStrip((list *)a_Stack_6c,param_3);
  local_70 = auStack_68;
  local_74 = local_64;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_78,a_Stack_6c,&local_74,&local_70);
  return;
}


