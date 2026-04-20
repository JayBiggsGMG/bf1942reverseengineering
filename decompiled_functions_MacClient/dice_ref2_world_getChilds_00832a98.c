/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::_getChilds
 * Entry: 00832a98
 * Naming: semantic
 */


/* dice::ref2::world::_getChilds(dice::ref2::world::ICompositeObject*, unsigned int,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&) */

void dice::ref2::world::_getChilds(ICompositeObject *param_1,uint param_2,vector *param_3)

{
  int *piVar1;
  IObject *pIVar2;
  uint uVar3;
  uint local_60;
  uint local_5c;
  int *local_58;
  int *local_54;
  IObject *local_50;
  IObject *local_4c;
  IObject *local_48;
  IObject *local_44;
  IObject *local_40;
  IObject *local_3c;
  IObject *local_38;
  IObject *local_34;
  IObject *local_30;
  IObject *local_2c;
  IObject *local_28;
  IObject *local_24 [9];
  
  local_58 = *(int **)(param_1 + 0x54);
  if (local_58 != (int *)0x0) {
    if (param_2 == (param_2 & local_58[1])) {
      local_60 = local_60 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_3,&local_58,local_60);
    }
    piVar1 = local_58;
    local_50 = (IObject *)local_58[0x15];
    if (local_50 != (IObject *)0x0) {
      if (param_2 == (param_2 & *(uint *)(local_50 + 4))) {
        std::
        __vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
        ::push_back((__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
                     *)param_3,&local_50);
      }
      pIVar2 = local_50;
      local_40 = (IObject *)IObject::getSibling(local_50);
      if (local_40 != (IObject *)0x0) {
        uVar3 = IObject::getFlags(local_40);
        if (param_2 == (param_2 & uVar3)) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)param_3,&local_40);
        }
        _getChilds((ICompositeObject *)local_40,param_2,param_3);
      }
      local_3c = (IObject *)(**(code **)(*(int *)pIVar2 + 0x74))(pIVar2);
      if (local_3c != (IObject *)0x0) {
        uVar3 = IObject::getFlags(local_3c);
        if (param_2 == (param_2 & uVar3)) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)param_3,&local_3c);
        }
        _getChilds((ICompositeObject *)local_3c,param_2,param_3);
      }
    }
    local_4c = (IObject *)(**(code **)(*piVar1 + 0x74))(piVar1);
    if (local_4c != (IObject *)0x0) {
      if (param_2 == (param_2 & *(uint *)(local_4c + 4))) {
        std::
        __vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
        ::push_back((__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
                     *)param_3,&local_4c);
      }
      pIVar2 = local_4c;
      local_38 = (IObject *)IObject::getSibling(local_4c);
      if (local_38 != (IObject *)0x0) {
        uVar3 = IObject::getFlags(local_38);
        if (param_2 == (param_2 & uVar3)) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)param_3,&local_38);
        }
        _getChilds((ICompositeObject *)local_38,param_2,param_3);
      }
      local_34 = (IObject *)(**(code **)(*(int *)pIVar2 + 0x74))(pIVar2);
      if (local_34 != (IObject *)0x0) {
        uVar3 = IObject::getFlags(local_34);
        if (param_2 == (param_2 & uVar3)) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)param_3,&local_34);
        }
        _getChilds((ICompositeObject *)local_34,param_2,param_3);
      }
    }
  }
  local_54 = (int *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
  if (local_54 != (int *)0x0) {
    if (param_2 == (param_2 & local_54[1])) {
      local_5c = local_5c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_3,&local_54,local_5c);
    }
    piVar1 = local_54;
    local_48 = (IObject *)local_54[0x15];
    if (local_48 != (IObject *)0x0) {
      if (param_2 == (param_2 & *(uint *)(local_48 + 4))) {
        std::
        __vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
        ::push_back((__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
                     *)param_3,&local_48);
      }
      pIVar2 = local_48;
      local_30 = (IObject *)IObject::getSibling(local_48);
      if (local_30 != (IObject *)0x0) {
        uVar3 = IObject::getFlags(local_30);
        if (param_2 == (param_2 & uVar3)) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)param_3,&local_30);
        }
        _getChilds((ICompositeObject *)local_30,param_2,param_3);
      }
      local_2c = (IObject *)(**(code **)(*(int *)pIVar2 + 0x74))(pIVar2);
      if (local_2c != (IObject *)0x0) {
        uVar3 = IObject::getFlags(local_2c);
        if (param_2 == (param_2 & uVar3)) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)param_3,&local_2c);
        }
        _getChilds((ICompositeObject *)local_2c,param_2,param_3);
      }
    }
    local_44 = (IObject *)(**(code **)(*piVar1 + 0x74))(piVar1);
    if (local_44 != (IObject *)0x0) {
      if (param_2 == (param_2 & *(uint *)(local_44 + 4))) {
        std::
        __vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
        ::push_back((__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
                     *)param_3,&local_44);
      }
      pIVar2 = local_44;
      local_28 = (IObject *)IObject::getSibling(local_44);
      if (local_28 != (IObject *)0x0) {
        uVar3 = IObject::getFlags(local_28);
        if (param_2 == (param_2 & uVar3)) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)param_3,&local_28);
        }
        _getChilds((ICompositeObject *)local_28,param_2,param_3);
      }
      local_24[0] = (IObject *)(**(code **)(*(int *)pIVar2 + 0x74))(pIVar2);
      if (local_24[0] != (IObject *)0x0) {
        uVar3 = IObject::getFlags(local_24[0]);
        if (param_2 == (param_2 & uVar3)) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)param_3,local_24);
        }
        _getChilds((ICompositeObject *)local_24[0],param_2,param_3);
      }
    }
  }
  return;
}


