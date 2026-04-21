/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::updateObjects
 * Entry: 001a2374
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::updateObjects(float, dice::ref2::world::UpdateFreqencyType,
   unsigned int) */

void __thiscall
dice::ref2::world::ObjectManager::updateObjects
          (double param_1,ObjectManager *this,undefined8 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  __tree_node_base *p_Var3;
  undefined4 *puVar4;
  __tree_node_base *local_30 [12];
  
  this[0x2c] = (ObjectManager)0x1;
  piVar1 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node*,1>
                  ::second();
  local_30[0] = (__tree_node_base *)*piVar1;
  while( true ) {
    p_Var3 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
             ::second();
    if (local_30[0] == p_Var3) break;
    piVar1 = *(int **)(local_30[0] + 0x10);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
    if (((piVar1[1] & 1U) == 0) && (iVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1), param_4 == iVar2)
       ) {
      (**(code **)(*piVar1 + 0x4c))(param_1,piVar1);
    }
  }
  this[0x2c] = (ObjectManager)0x0;
  for (puVar4 = *(undefined4 **)(this + 0x30);
      puVar4 != (undefined4 *)(*(int *)(this + 0x30) + *(int *)(this + 0x34) * 4);
      puVar4 = puVar4 + 1) {
    (**(code **)(*(int *)this + 0xf0))(this,*puVar4);
  }
  if (*(int *)(this + 0x34) != 0) {
    *(undefined4 *)(this + 0x34) = 0;
  }
  destroyMessages(this);
  (**(code **)(*(int *)this + 0x60))(this);
  checkMessages(this,(float)param_1);
  return;
}


