// Original: _getChilds
// Cleaned: getChilds
// Address: 0x081AA9C0


/* dice::ref2::world::_getChilds(dice::ref2::world::ICompositeObject*, unsigned int,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&) */

void dice::ref2::world::_getChilds(ICompositeObject *param_1,uint param_2,vector *param_3)

{
  undefined4 *puVar1;
  ICompositeObject *pIVar2;
  int iVar3;
  ICompositeObject *local_18;
  ICompositeObject *local_14;
  
  pIVar2 = *(ICompositeObject **)(param_1 + 0x54);
  if (pIVar2 != (ICompositeObject *)0x0) {
    if ((param_2 & *(uint *)(pIVar2 + 4)) == param_2) {
      puVar1 = *(undefined4 **)(param_3 + 4);
      local_14 = pIVar2;
      if (puVar1 == *(undefined4 **)(param_3 + 8)) {
        std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
        _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                       *)param_3,puVar1,&local_14,param_2 & *(uint *)(pIVar2 + 4));
      }
      else {
        iVar3 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = pIVar2;
          iVar3 = *(int *)(param_3 + 4);
        }
        *(int *)(param_3 + 4) = iVar3 + 4;
      }
    }
    _getChilds(pIVar2,param_2,param_3);
  }
  pIVar2 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
  if (pIVar2 != (ICompositeObject *)0x0) {
    if ((param_2 & *(uint *)(pIVar2 + 4)) == param_2) {
      puVar1 = *(undefined4 **)(param_3 + 4);
      local_18 = pIVar2;
      if (puVar1 == *(undefined4 **)(param_3 + 8)) {
        std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
        _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                       *)param_3,puVar1,&local_18,param_1);
      }
      else {
        iVar3 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = pIVar2;
          iVar3 = *(int *)(param_3 + 4);
        }
        *(int *)(param_3 + 4) = iVar3 + 4;
      }
    }
    _getChilds(pIVar2,param_2,param_3);
  }
  return;
}

