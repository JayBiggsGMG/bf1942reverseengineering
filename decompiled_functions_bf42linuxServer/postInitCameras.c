// Original: postInitCameras
// Cleaned: postInitCameras
// Address: 0x08287600


/* dice::ref2::world::postInitCameras(dice::ref2::world::IObject*) */

void dice::ref2::world::postInitCameras(IObject *param_1)

{
  int *piVar1;
  IObject *pIVar2;
  list *plVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  _Rb_tree_node *local_2c [7];
  
  if (postInitCameras(dice::ref2::world::IObject*)::pcos == '\0') {
    postInitCameras(dice::ref2::world::IObject*)::pcos = (_Rb_tree_node *)0x0;
    postInitCameras(dice::ref2::world::IObject*)::pcos =
         (_Rb_tree_node *)
         std::
         __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::__default_alloc_template<true,0>>
         ::allocate(1);
    DAT_08773384 = 0;
    *(undefined4 *)postInitCameras(dice::ref2::world::IObject*)::pcos = 0;
    *(undefined4 *)(postInitCameras(dice::ref2::world::IObject*)::pcos + 4) = 0;
    *(_Rb_tree_node **)(postInitCameras(dice::ref2::world::IObject*)::pcos + 8) =
         postInitCameras(dice::ref2::world::IObject*)::pcos;
    *(_Rb_tree_node **)(postInitCameras(dice::ref2::world::IObject*)::pcos + 0xc) =
         postInitCameras(dice::ref2::world::IObject*)::pcos;
    postInitCameras(dice::ref2::world::IObject*)::pcos = '\x01';
    atexit(__tcf_9);
  }
  if (DAT_08773384 != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
    ::_M_erase(postInitCameras(dice::ref2::world::IObject*)::pcos);
    *(_Rb_tree_node **)(postInitCameras(dice::ref2::world::IObject*)::pcos + 8) =
         postInitCameras(dice::ref2::world::IObject*)::pcos;
    *(undefined4 *)(postInitCameras(dice::ref2::world::IObject*)::pcos + 4) = 0;
    *(_Rb_tree_node **)(postInitCameras(dice::ref2::world::IObject*)::pcos + 0xc) =
         postInitCameras(dice::ref2::world::IObject*)::pcos;
    DAT_08773384 = 0;
  }
  findPlayerControlObjects(param_1,(map *)&postInitCameras(dice::ref2::world::IObject*)::pcos);
  local_2c[0] = *(_Rb_tree_node **)(postInitCameras(dice::ref2::world::IObject*)::pcos + 8);
  if (local_2c[0] != postInitCameras(dice::ref2::world::IObject*)::pcos) {
    uVar5 = extraout_ECX;
    do {
      piVar1 = *(int **)(local_2c[0] + 0x14);
      pIVar2 = (IObject *)
               (**(code **)(*piVar1 + 8))
                         (piVar1,IID_IObject,uVar5,uVar5,
                          postInitCameras(dice::ref2::world::IObject*)::pcos);
      plVar3 = (list *)(**(code **)(*piVar1 + 0x34))(piVar1);
      iVar4 = (**(code **)(*piVar1 + 0x2c))(piVar1,plVar3);
      findCameras(pIVar2,iVar4,plVar3);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      uVar5 = extraout_ECX_00;
    } while (local_2c[0] != postInitCameras(dice::ref2::world::IObject*)::pcos);
  }
  return;
}

