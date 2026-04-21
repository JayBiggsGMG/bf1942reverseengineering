/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::addKitPart
 * Entry: 000dbd7c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::addKitPart(dice::ref2::world::IPlayerObject*) */

undefined8 __thiscall
dice::ref2::world::BFSoldier::addKitPart(BFSoldier *this,IPlayerObject *param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar4;
  undefined8 uVar3;
  undefined2 uVar5;
  char cVar6;
  IPlayerObject *local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  BFSoldier *local_24;
  undefined1 auStack_20 [4];
  BFSoldier *local_1c [7];
  
  lVar2 = (longlong)(int)this;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
  if ((iVar4 == 0x94a3) ||
     (iVar4 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar4 == 0x94bc)) {
    piVar1 = *(int **)(param_1 + 0x4c);
    local_30 = param_1;
    if (*(int *)(this + 0x3f8) != 0) {
      KitPart::setTeam((KitPart *)param_1,*(int *)(*(int *)(this + 0x3f8) + 0x8c));
    }
    if (this[0x278] == (BFSoldier)0x0) {
      (**(code **)(*(int *)local_30 + 0x24))(local_30,0,1);
    }
    else {
      (**(code **)(*(int *)local_30 + 0x24))(local_30,1,0);
    }
    uVar3 = (**(code **)(*piVar1 + 0xf0))(piVar1);
    uVar5 = (**(code **)(*piVar1 + 0xe8))(piVar1);
    cVar6 = (**(code **)(*(int *)this + 0x184))(lVar2,param_1,uVar5,uVar3);
    if (cVar6 == '\0') {
      uVar3 = 0;
    }
    else {
      local_2c = *(undefined4 *)(param_1 + 0x48);
      local_24 = this + 0x428;
      std::__list_deleter<int,std::allocator<int>>::insert
                (auStack_28,lVar2 + 0x424,&local_24,&local_2c);
      cVar6 = KitPart::isActiveKitPart((KitPart *)local_30);
      if (cVar6 != '\0') {
        local_1c[0] = this + 0x128;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                  (auStack_20,lVar2 + 0x124,local_1c,&local_30);
      }
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


