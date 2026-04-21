// Original: clearMaps
// Cleaned: clearMaps
// Address: 0x08481BD0


/* dice::bf::ai::AIPathfinding::clearMaps() */

void __thiscall dice::bf::ai::AIPathfinding::clearMaps(AIPathfinding *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar6 = *(undefined4 **)(this + 8);
  puVar7 = *(undefined4 **)(this + 0xc);
  if (puVar6 != puVar7) {
    do {
      pvVar3 = (void *)*puVar6;
      if (pvVar3 != (void *)0x0) {
        LocalMap::~LocalMap((LocalMap *)((int)pvVar3 + 0x120));
        std::_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::clear
                  ((_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)
                   ((int)pvVar3 + 0x11c));
        std::__simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>
        ::deallocate(*(_List_node **)((int)pvVar3 + 0x11c),1);
        AStarStrategicSearch::~AStarStrategicSearch((AStarStrategicSearch *)((int)pvVar3 + 200));
        AStarLocalSearch::~AStarLocalSearch((AStarLocalSearch *)((int)pvVar3 + 8));
        operator_delete(pvVar3);
        puVar7 = *(undefined4 **)(this + 0xc);
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != puVar7);
  }
  puVar6 = *(undefined4 **)(this + 0x14);
  puVar7 = *(undefined4 **)(this + 0x18);
  if (puVar6 != puVar7) {
    do {
      pvVar3 = (void *)*puVar6;
      if (pvVar3 != (void *)0x0) {
        StrategicMap::~StrategicMap((StrategicMap *)((int)pvVar3 + 0xc5b4));
        Vehicle::~Vehicle((Vehicle *)((int)pvVar3 + 4));
        operator_delete(pvVar3);
        puVar7 = *(undefined4 **)(this + 0x18);
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != puVar7);
  }
  puVar6 = *(undefined4 **)(this + 0x20);
  puVar7 = *(undefined4 **)(this + 0x24);
  if (puVar6 != puVar7) {
    do {
      piVar4 = (int *)*puVar6;
      if (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        LOCK();
        piVar1 = (int *)(iVar5 + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar5 + -0xc));
        }
        operator_delete(piVar4);
        puVar7 = *(undefined4 **)(this + 0x24);
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != puVar7);
  }
  return;
}

