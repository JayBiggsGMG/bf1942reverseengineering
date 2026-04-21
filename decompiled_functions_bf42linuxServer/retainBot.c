// Original: retainBot
// Cleaned: retainBot
// Address: 0x08648C10


/* dice::bf::ai::AIStrategicArea::retainBot(int, int) */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::retainBot(AIStrategicArea *this,int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  void *local_15c [76];
  int local_2c [7];
  
  piVar5 = &param_2;
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(local_2c);
  piVar1 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_2,piVar5)
  ;
  piVar5 = informationManager;
  uVar2 = (**(code **)(*piVar1 + 0xd0))(piVar1);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar3 = *piVar5 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar2 >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  if (((iVar3 == 0) || ((*(uint *)(iVar3 + 0x10) >> 2 & 1) == 0)) ||
     ((*(uint *)(iVar3 + 0x10) >> 3 & 1) == 0)) {
    uVar4 = 0;
  }
  else {
    local_15c[0] = (void *)std::
                           __simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
                           ::allocate(1);
    *(void **)local_15c[0] = local_15c[0];
    *(void **)((int)local_15c[0] + 4) = local_15c[0];
    (**(code **)(*(int *)this + 0x70))
              (this,param_1,
               (_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                *)local_15c,param_2);
    std::
    _List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    clear((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
           *)local_15c);
    std::__default_alloc_template<true,0>::deallocate(local_15c[0],0xc);
    uVar4 = 1;
  }
  return uVar4;
}

