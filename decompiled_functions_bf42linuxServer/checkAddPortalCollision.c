// Original: checkAddPortalCollision
// Cleaned: checkAddPortalCollision
// Address: 0x08242340


/* dice::ref2::world::PortalManager::checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,
   std::allocator<dice::ref2::world::PortalManager::PortalCollision*> >&,
   dice::ref2::world::IObject*, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, bool) const */

undefined4 * __regparm1
dice::ref2::world::PortalManager::checkAddPortalCollision
          (list *param_1,IObject *param_2,Vec3 *param_3,Vec3 *param_4,bool param_5)

{
  int iVar1;
  char cVar2;
  IObject **ppIVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined3 in_stack_00000011;
  undefined4 in_stack_00000014;
  undefined1 in_stack_00000018;
  
  ppIVar3 = (IObject **)CONCAT31((int3)((uint)param_1 >> 8),in_stack_00000018);
  if (checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
      ::intersectionNormal == '\0') {
    ppIVar3 = (IObject **)0x0;
    checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
    ::intersectionNormal = 0;
    DAT_08734b28 = 0;
    DAT_08734b2c = 0;
    checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
    ::intersectionNormal = '\x01';
  }
  if (checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
      ::intersectionPosition == '\0') {
    ppIVar3 = (IObject **)0x0;
    checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
    ::intersectionPosition = 0;
    DAT_08734b34 = 0;
    DAT_08734b38 = 0;
    checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
    ::intersectionPosition = '\x01';
  }
  piVar4 = (int *)getPortalMesh((world *)param_4,(IObject *)0x0,ppIVar3);
  puVar5 = (undefined4 *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,geom::IID_IPortalCollider);
    uVar6 = (**(code **)(*(int *)param_4 + 0x28))(param_4,IID_ISector,IID_ISector);
    iVar1 = *piVar4;
    uVar7 = (**(code **)(*(int *)param_4 + 0x40))
                      (param_4,_param_5,_param_5,in_stack_00000014,in_stack_00000018);
    cVar2 = (**(code **)(iVar1 + 0xc))
                      (piVar4,&checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
                               ::portalId,
                       &checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
                        ::intersectionNormal,
                       &checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
                        ::intersectionPosition,
                       &checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
                        ::distance,uVar7);
    if (cVar2 == '\0') {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = operator_new(0x28);
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      *puVar5 = checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
                ::portalId;
      puVar5[1] = checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
                  ::intersectionNormal;
      puVar5[2] = DAT_08734b28;
      puVar5[3] = DAT_08734b2c;
      puVar5[4] = checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
                  ::intersectionPosition;
      puVar5[5] = DAT_08734b34;
      puVar5[6] = DAT_08734b38;
      puVar5[9] = checkAddPortalCollision(std::list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>&,dice::ref2::world::IObject*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
                  ::distance;
      puVar5[7] = param_4;
      puVar5[8] = uVar6;
      iVar1 = *(int *)param_3;
      piVar4 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (piVar4 != (int *)0xfffffff8) {
        piVar4[2] = (int)puVar5;
      }
      *piVar4 = iVar1;
      piVar4[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar4;
      *(int **)(iVar1 + 4) = piVar4;
    }
  }
  return puVar5;
}

