// Original: _M_insert_dispatch<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
// Cleaned: AIStrategicObject::const
// Address: 0x086496F0


/* void std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*>
   >::_M_insert_dispatch<std::_List_iterator<dice::bf::ai::AIStrategicObject*,
   dice::bf::ai::AIStrategicObject* const&, dice::bf::ai::AIStrategicObject* const*>
   >(std::_List_iterator<dice::bf::ai::AIStrategicObject*, dice::bf::ai::AIStrategicObject*&,
   dice::bf::ai::AIStrategicObject**>, std::_List_iterator<dice::bf::ai::AIStrategicObject*,
   dice::bf::ai::AIStrategicObject* const&, dice::bf::ai::AIStrategicObject* const*>,
   std::_List_iterator<dice::bf::ai::AIStrategicObject*, dice::bf::ai::AIStrategicObject* const&,
   dice::bf::ai::AIStrategicObject* const*>, __false_type) */

void std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
     _M_insert_dispatch<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
               (undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  
  for (; param_3 != param_4; param_3 = (undefined4 *)*param_3) {
    iVar1 = *param_2;
    piVar2 = (int *)__simple_alloc<std::_List_node<dice::bf::ai::AIStrategicObject*>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar2 != (int *)0xfffffff8) {
      piVar2[2] = param_3[2];
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

