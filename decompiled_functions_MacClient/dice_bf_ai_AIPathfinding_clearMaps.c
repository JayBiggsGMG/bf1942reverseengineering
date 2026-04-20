/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::clearMaps
 * Entry: 007295c4
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::clearMaps() */

void __thiscall dice::bf::ai::AIPathfinding::clearMaps(AIPathfinding *this)

{
  void *pvVar1;
  string *this_00;
  undefined4 *puVar2;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int local_28 [10];
  
  for (puVar2 = *(undefined4 **)(this + 8);
      puVar2 != (undefined4 *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4); puVar2 = puVar2 + 1)
  {
    pvVar1 = (void *)*puVar2;
    if (pvVar1 != (void *)0x0) {
      LocalMap::~LocalMap((LocalMap *)((int)pvVar1 + 0x128));
      local_28[0] = (int)pvVar1 + 0x120;
      local_2c = *(undefined4 *)((int)pvVar1 + 0x124);
      std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::erase
                (auStack_30,(int)pvVar1 + 0x11c,&local_2c,local_28);
      *(undefined ***)((int)pvVar1 + 200) = &PTR__AStarType_009723ac;
      *(undefined ***)((int)pvVar1 + 8) = &PTR__AStarLocalSearch_00942738;
      std::
      __vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
      ::~__vec_deleter((__vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
                        *)((int)pvVar1 + 0xbc));
      *(undefined ***)((int)pvVar1 + 8) = &PTR__AStarType_009723ac;
      operator_delete(pvVar1);
    }
  }
  for (puVar2 = *(undefined4 **)(this + 0x14);
      puVar2 != (undefined4 *)(*(int *)(this + 0x14) + *(int *)(this + 0x18) * 4);
      puVar2 = puVar2 + 1) {
    pvVar1 = (void *)*puVar2;
    if (pvVar1 != (void *)0x0) {
      StrategicMap::~StrategicMap((StrategicMap *)((int)pvVar1 + 0xc5b4));
      Vehicle::~Vehicle((Vehicle *)((int)pvVar1 + 4));
      operator_delete(pvVar1);
    }
  }
  for (puVar2 = *(undefined4 **)(this + 0x20);
      puVar2 != (undefined4 *)(*(int *)(this + 0x20) + *(int *)(this + 0x24) * 4);
      puVar2 = puVar2 + 1) {
    this_00 = (string *)*puVar2;
    if (this_00 != (string *)0x0) {
      std::string::~string(this_00);
      operator_delete(this_00);
    }
  }
  return;
}


