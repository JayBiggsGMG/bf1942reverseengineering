// Original: checkMessages
// Cleaned: checkMessages
// Address: 0x081A90F0


/* dice::ref2::world::ObjectManager::checkMessages(float) */

void __thiscall dice::ref2::world::ObjectManager::checkMessages(ObjectManager *this,float param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  ObjectManager *pOVar4;
  int iVar5;
  ObjectManager *extraout_ECX;
  uint in_stack_ffffff9c;
  int *local_2c;
  
  *(float *)(this + 0x138) = *(float *)(this + 0x138) + param_1;
  pOVar4 = this + 0x13c;
  iVar5 = std::
          __distance<std::_List_iterator<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::Message_const&,dice::ref2::world::ObjectManager::Message_const*>>
                    (**(undefined4 **)(this + 0x140),*(undefined4 **)(this + 0x140),
                     in_stack_ffffff9c & 0xffff0000);
  if ((iVar5 != 0) &&
     (local_2c = (int *)**(int **)(this + 0x140), local_2c != *(int **)(this + 0x140))) {
    do {
      if (*(float *)(this + 0x138) < (float)local_2c[2]) {
        return;
      }
      piVar1 = (int *)local_2c[3];
      iVar5 = local_2c[4];
      iVar2 = *local_2c;
      piVar3 = (int *)local_2c[1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      std::__default_alloc_template<true,0>::deallocate(local_2c,0x14);
      (**(code **)(*piVar1 + 0x9c))(piVar1,iVar5,0,pOVar4);
      local_2c = (int *)**(undefined4 **)(this + 0x140);
      pOVar4 = extraout_ECX;
    } while (local_2c != *(int **)(this + 0x140));
  }
  return;
}

