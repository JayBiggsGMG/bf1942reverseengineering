/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::retainBot
 * Entry: 0061e240
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::retainBot(int, int) */

undefined8 __thiscall
dice::bf::ai::AIStrategicArea::retainBot(AIStrategicArea *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar3;
  ulonglong uVar2;
  int iStack00000020;
  int iStack_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined1 *local_24;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_20 [4];
  undefined1 auStack_1c [4];
  undefined4 local_18;
  
  iStack00000020 = param_2;
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(&iStack_30);
  piVar3 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,iStack00000020)
  ;
  uVar2 = (**(code **)(*piVar3 + 0xd0))();
  if (((uVar2 & 0xffff) == 0) ||
     (piVar3 = (int *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar3 + 1))) {
    iVar1 = 0;
  }
  else {
    iVar1 = *piVar3;
  }
  if (((iVar1 != 0) && ((*(uint *)(iVar1 + 0x10) & 4) != 0)) && ((*(uint *)(iVar1 + 0x10) & 8) != 0)
     ) {
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_20);
    (**(code **)(*(int *)this + 0x70))(this,param_1,a_Stack_20,iStack00000020);
    local_24 = auStack_1c;
    local_28 = local_18;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_2c,a_Stack_20,&local_28,&local_24);
    return 1;
  }
  return 0;
}


