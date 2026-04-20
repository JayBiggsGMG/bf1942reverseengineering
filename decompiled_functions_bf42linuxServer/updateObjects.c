// Original: updateObjects
// Cleaned: updateObjects
// Address: 0x081A2E80


/* dice::ref2::world::ObjectManager::updateObjects(float, dice::ref2::world::UpdateFreqencyType,
   unsigned int) */

void __thiscall
dice::ref2::world::ObjectManager::updateObjects
          (ObjectManager *this,float param_1,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_EBX;
  undefined4 local_3c;
  undefined4 *local_38;
  int local_34;
  undefined1 local_30 [4];
  int local_2c;
  
  this[0x2c] = (ObjectManager)0x1;
  local_34 = *(int *)(*(int *)(this + 0x3c) + 8);
  local_2c = *(int *)(this + 0x3c);
  if (local_34 != local_2c) {
    do {
      unaff_EBX = *(int **)(local_34 + 0x14);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_34);
      if (((unaff_EBX[1] & 1U) == 0) &&
         (iVar1 = (**(code **)(*unaff_EBX + 100))(unaff_EBX), iVar1 == param_3)) {
        (**(code **)(*unaff_EBX + 0x54))(unaff_EBX,param_1,param_4,iVar1);
      }
      local_2c = *(int *)(this + 0x3c);
    } while (local_34 != local_2c);
  }
  local_38 = *(undefined4 **)(this + 0x30);
  this[0x2c] = (ObjectManager)0x0;
  puVar2 = *(undefined4 **)(this + 0x34);
  if (local_38 != puVar2) {
    do {
      (**(code **)(*(int *)this + 0xf0))(this,*local_38,unaff_EBX,unaff_EBX);
      local_38 = local_38 + 1;
      puVar2 = *(undefined4 **)(this + 0x34);
    } while (local_38 != puVar2);
  }
  local_3c = 0;
  if (*(int *)(this + 0x34) - *(int *)(this + 0x30) >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    *)(this + 0x30),puVar2,0,&local_3c);
  }
  else {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
              (local_30,(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         *)(this + 0x30),*(int *)(this + 0x30),puVar2);
  }
  destroyMessages(this);
  (**(code **)(*(int *)this + 0x60))(this);
  checkMessages(this,param_1);
  return;
}

