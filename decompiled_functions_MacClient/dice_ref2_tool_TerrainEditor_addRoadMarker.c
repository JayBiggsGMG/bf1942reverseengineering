/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::addRoadMarker
 * Entry: 001bdd64
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::addRoadMarker(dice::ref2::Vec3 const&) */

undefined8 dice::ref2::tool::TerrainEditor::addRoadMarker(Vec3 *param_1)

{
  int *piVar2;
  undefined8 uVar1;
  uint local_30;
  int *local_2c;
  string asStack_28 [40];
  
  std::string::string(asStack_28,"terrainMarker");
  piVar2 = (int *)(**(code **)(*world::objectTemplateManager + 0x1c))
                            (world::objectTemplateManager,asStack_28);
  std::string::~string(asStack_28);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    local_2c = (int *)(**(code **)(*piVar2 + 0x2c))(piVar2);
    if (local_2c == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      DAT_009a5420 = *(undefined4 *)param_1;
      DAT_009a5424 = *(undefined4 *)(param_1 + 4);
      DAT_009a5428 = *(undefined4 *)(param_1 + 8);
      (**(code **)(*local_2c + 0x3c))();
      (**(code **)(*local_2c + 0xc))();
      local_30 = (uint)local_30._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (&mRoadMarkers,&local_2c,local_30);
      uVar1 = 1;
    }
  }
  return uVar1;
}


