// Original: addKitPart
// Cleaned: addKitPart
// Address: 0x0827FFE0


/* dice::ref2::world::BFSoldier::addKitPart(dice::ref2::world::IPlayerObject*) */

undefined4 __thiscall
dice::ref2::world::BFSoldier::addKitPart(BFSoldier *this,IPlayerObject *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  int local_164;
  IPlayerObject *local_160;
  int *local_15c;
  int local_14c;
  
  iVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
  if ((iVar3 != CID_KitPartTemplate) &&
     (iVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c)),
     iVar3 != CID_ActiveKitPartTemplate)) {
    return 0;
  }
  piVar5 = *(int **)(param_1 + 0x4c);
  uVar4 = 0;
  if (*(int *)(this + 1000) != 0) {
    uVar4 = KitPart::setTeam((KitPart *)param_1,*(int *)(*(int *)(this + 1000) + 0x7c));
  }
  bVar6 = this[0x268] == (BFSoldier)0x0;
  if (bVar6) {
    iVar3 = *(int *)param_1;
  }
  else {
    iVar3 = *(int *)param_1;
  }
  (**(code **)(iVar3 + 0x2c))(param_1,!bVar6,bVar6,uVar4);
  iVar3 = *(int *)this;
  uVar4 = (**(code **)(*piVar5 + 0xac))(piVar5);
  sVar2 = (**(code **)(*piVar5 + 0xa4))(piVar5,uVar4,uVar4,uVar4);
  cVar1 = (**(code **)(iVar3 + 0x16c))(this,param_1,(int)sVar2);
  uVar4 = 0;
  if (cVar1 != '\0') {
    local_164 = *(int *)(param_1 + 0x48);
    local_14c = *(int *)(this + 0x404);
    local_15c = (int *)std::list<int,std::allocator<int>>::_M_create_node
                                 ((list<int,std::allocator<int>> *)(this + 0x404),&local_164);
    *local_15c = local_14c;
    local_15c[1] = *(int *)(local_14c + 4);
    **(int **)(local_14c + 4) = (int)local_15c;
    *(int **)(local_14c + 4) = local_15c;
    cVar1 = KitPart::isActiveKitPart((KitPart *)param_1);
    if (cVar1 != '\0') {
      local_160 = param_1;
      local_14c = *(int *)(this + 0x11c);
      piVar5 = (int *)std::
                      __simple_alloc<std::_List_node<dice::ref2::world::ActiveKitPart*>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar5 != (int *)0xfffffff8) {
        piVar5[2] = (int)local_160;
      }
      *piVar5 = local_14c;
      piVar5[1] = *(int *)(local_14c + 4);
      **(int **)(local_14c + 4) = (int)piVar5;
      *(int **)(local_14c + 4) = piVar5;
    }
    uVar4 = 1;
  }
  return uVar4;
}

