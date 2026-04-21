// Original: updateObjectsInGrid
// Cleaned: updateObjectsInGrid
// Address: 0x081A40C0


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::world::ObjectManager::updateObjectsInGrid() */

void __thiscall dice::ref2::world::ObjectManager::updateObjectsInGrid(ObjectManager *this)

{
  IObject *pIVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int local_48 [2];
  undefined4 *local_40;
  int local_3c;
  undefined1 local_20 [16];
  
  local_40 = *(undefined4 **)(this + 0x84);
  puVar5 = *(undefined4 **)(this + 0x88);
  if (local_40 != puVar5) {
    do {
      pIVar1 = (IObject *)*local_40;
      if (pIVar1 != (IObject *)0x0) {
        uVar2 = *(uint *)(pIVar1 + 4);
        if ((((uVar2 & 0x800) == 0) || ((char)(uVar2 & 1) != '\0')) || ((uVar2 & 0x2000000) == 0)) {
          if (*(IObject **)(pIVar1 + 0x70) != (IObject *)0x0) {
            removeObjectFromCuller(*(IObject **)(pIVar1 + 0x70));
            goto LAB_081a431c;
          }
        }
        else {
          iVar3 = *(int *)(pIVar1 + 0x70);
          if ((iVar3 == 0) || ((uVar2 & 0x600000) != 0)) {
            (**(code **)(*(int *)pIVar1 + 0x2c))(pIVar1,0,0x600000,uVar2 & 1);
            if (iVar3 == 0) {
              addObjectToCuller(this,pIVar1);
            }
            else {
              updateObjectInCuller(this,pIVar1);
            }
            if (*(int *)(pIVar1 + 0x58) != 0) {
              (**(code **)(*bf::ai::IAIMain::instance + 0x44))
                        (bf::ai::IAIMain::instance,*(int *)(pIVar1 + 0x58),iVar3,iVar3);
            }
LAB_081a431c:
            puVar5 = *(undefined4 **)(this + 0x88);
          }
        }
      }
      local_40 = local_40 + 1;
    } while (local_40 != puVar5);
  }
  if (this[0xc] == (ObjectManager)0x0) {
    this[0xc] = (ObjectManager)0x1;
    (**(code **)(**(int **)(this + 0x10) + 0x20))(*(int **)(this + 0x10));
    puVar5 = *(undefined4 **)(this + 0x88);
  }
  local_48[1] = 0;
  if (*(int *)(this + 0x88) - *(int *)(this + 0x84) >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    *)(this + 0x84),puVar5,0,local_48 + 1);
  }
  else {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
              (local_20,(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         *)(this + 0x84),*(int *)(this + 0x84),puVar5);
  }
  local_48[0] = *(int *)(*(int *)(this + 0x54) + 8);
  local_3c = *(int *)(this + 0x54);
  if (local_48[0] != local_3c) {
    do {
      pIVar1 = *(IObject **)(local_48[0] + 0x14);
      uVar2 = *(uint *)(pIVar1 + 4);
      if (((char)(IObject *)(uVar2 & 1) == '\0') && ((uVar2 & 0x2000000) != 0)) {
        if ((uVar2 & 0x600002) != 0) {
          if (*(int *)(pIVar1 + 0x70) == 0) {
            addObjectToCuller(this,pIVar1);
          }
          else {
            updateObjectInCuller(this,pIVar1);
          }
        }
      }
      else if (*(int *)(pIVar1 + 0x70) != 0) {
        removeObjectFromCuller((IObject *)(uVar2 & 1));
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_48);
      local_3c = *(int *)(this + 0x54);
    } while (local_48[0] != local_3c);
  }
  local_48[0] = *(int *)(local_3c + 8);
  local_3c = *(int *)(this + 0x54);
  if (local_48[0] != local_3c) {
    do {
      uVar2 = *(uint *)(*(int *)(local_48[0] + 0x14) + 4);
      uVar4 = uVar2 & 1;
      if (((((char)uVar4 == '\0') && ((uVar2 & 0x2000000) != 0)) && ((uVar2 & 0x600002) != 0)) &&
         ((bf::ai::IAIMain::instance != (int *)0x0 &&
          (iVar3 = *(int *)(*(int *)(local_48[0] + 0x14) + 0x58), iVar3 != 0)))) {
        (**(code **)(*bf::ai::IAIMain::instance + 0x44))
                  (bf::ai::IAIMain::instance,iVar3,uVar4,uVar4);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_48);
      local_3c = *(int *)(this + 0x54);
    } while (local_48[0] != local_3c);
  }
  local_48[0] = *(int *)(*(int *)(this + 0x6c) + 8);
  local_3c = *(int *)(this + 0x6c);
  if (local_48[0] != local_3c) {
    do {
      pIVar1 = *(IObject **)(local_48[0] + 0x14);
      uVar2 = *(uint *)(pIVar1 + 4);
      if (((char)(IObject *)(uVar2 & 1) == '\0') && ((uVar2 & 0x2000000) != 0)) {
        if ((uVar2 & 0x600002) != 0) {
          if (*(int *)(pIVar1 + 0x70) == 0) {
            addObjectToCuller(this,pIVar1);
          }
          else {
            updateObjectInCuller(this,pIVar1);
          }
        }
      }
      else if (*(int *)(pIVar1 + 0x70) != 0) {
        removeObjectFromCuller((IObject *)(uVar2 & 1));
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_48);
      local_3c = *(int *)(this + 0x6c);
    } while (local_48[0] != local_3c);
  }
  return;
}

