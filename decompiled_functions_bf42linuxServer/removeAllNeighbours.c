// Original: removeAllNeighbours
// Cleaned: removeAllNeighbours
// Address: 0x0864DF90


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::ai::AIStrategicObjectManager::removeAllNeighbours() */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::removeAllNeighbours(AIStrategicObjectManager *this)

{
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *this_00
  ;
  AIStrategicArea *this_01;
  void *__src;
  vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>> *pvVar1;
  int iVar2;
  int local_40 [4];
  undefined1 local_30 [4];
  int local_2c;
  
  local_40[0] = *(int *)(*(int *)(this + 0x20) + 8);
  local_2c = *(int *)(this + 0x20);
  if (local_40[0] != local_2c) {
    do {
      this_01 = *(AIStrategicArea **)(local_40[0] + 0x14);
      local_40[3] = 0;
      this_00 = (vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                 *)(this_01 + 0x118);
      if (*(int *)(this_01 + 0x11c) - *(int *)(this_01 + 0x118) >> 2 == 0) {
        std::
        vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
        _M_fill_insert(this_00,*(undefined4 *)(this_01 + 0x11c),0,local_40 + 3);
      }
      else {
        std::
        vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
        erase(local_30,this_00,*(int *)(this_01 + 0x118),*(undefined4 *)(this_01 + 0x11c));
      }
      std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
      ::operator=(this_00,(vector *)(this_01 + 0x124));
      iVar2 = *(int *)(this_01 + 0x11c);
      local_40[2] = 0;
      if (iVar2 - *(int *)this_00 >> 2 == 0) {
        std::
        vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
        _M_fill_insert(this_00,iVar2,0,local_40 + 2);
      }
      else {
        std::
        vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
        erase(local_30,this_00,*(int *)this_00,iVar2);
      }
      pvVar1 = (vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>> *)
               AIStrategicArea::getLandingZones(this_01);
      __src = *(void **)(pvVar1 + 4);
      iVar2 = (int)__src - (int)*(void **)pvVar1 >> 2;
      local_40[1] = 0;
      if (iVar2 == 0) {
        std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>::
        _M_fill_insert(pvVar1,__src,0,local_40 + 1);
      }
      else {
        memmove(*(void **)pvVar1,__src,0);
        *(int *)(pvVar1 + 4) = *(int *)(pvVar1 + 4) + iVar2 * -4;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_40);
      local_2c = *(int *)(this + 0x20);
    } while (local_40[0] != local_2c);
  }
  return;
}

