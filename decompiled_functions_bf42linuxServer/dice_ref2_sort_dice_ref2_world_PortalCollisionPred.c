// Original: sort<dice::ref2::world::(anonymous_namespace)::PortalCollisionPred>
// Cleaned: world::PortalCollisionPred
// Address: 0x082435F0


/* void std::list<dice::ref2::world::PortalManager::PortalCollision*,
   std::allocator<dice::ref2::world::PortalManager::PortalCollision*>
   >::sort<dice::ref2::world::(anonymous
   namespace)::PortalCollisionPred>(dice::ref2::world::(anonymous namespace)::PortalCollisionPred)
    */

void std::
     list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
     ::sort<dice::ref2::world::(anonymous_namespace)::PortalCollisionPred>(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int **ppiVar3;
  _List_base<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
  *this;
  int iVar4;
  int iVar5;
  int iStack_140;
  int *local_13c [63];
  undefined4 local_40;
  int *local_3c [4];
  int *local_2c [7];
  
  piVar2 = (int *)*param_1;
  if (((int *)*piVar2 != piVar2) && (*(int **)*piVar2 != piVar2)) {
    ppiVar3 = local_13c;
    iVar4 = 0x3f;
    local_2c[0] = (int *)__simple_alloc<std::_List_node<dice::ref2::world::PortalManager::PortalCollision*>,std::__default_alloc_template<true,0>>
                         ::allocate(1);
    *local_2c[0] = (int)local_2c[0];
    local_2c[0][1] = (int)local_2c[0];
    do {
      iVar4 = iVar4 + -1;
      piVar2 = (int *)__simple_alloc<std::_List_node<dice::ref2::world::PortalManager::PortalCollision*>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      *ppiVar3 = piVar2;
      *piVar2 = (int)piVar2;
      piVar2 = *ppiVar3;
      ppiVar3 = ppiVar3 + 1;
      piVar2[1] = (int)piVar2;
    } while (iVar4 != -1);
    iVar4 = 0;
    piVar2 = (int *)*param_1;
    if ((int *)*piVar2 != piVar2) {
      do {
        local_3c[0] = (int *)*local_2c[0];
        piVar2 = (int *)*piVar2;
        piVar1 = (int *)*piVar2;
        if ((local_3c[0] != piVar2) && (local_3c[0] != piVar1)) {
          *(int **)piVar1[1] = local_3c[0];
          *(int **)piVar2[1] = piVar1;
          *(int **)local_3c[0][1] = piVar2;
          iVar5 = local_3c[0][1];
          local_3c[0][1] = piVar1[1];
          piVar1[1] = piVar2[1];
          piVar2[1] = iVar5;
        }
        iVar5 = 0;
        if ((0 < iVar4) && ((int *)*local_13c[0] != local_13c[0])) {
          iVar5 = 0;
          ppiVar3 = local_13c;
          do {
            iVar5 = iVar5 + 1;
            merge<dice::ref2::world::(anonymous_namespace)::PortalCollisionPred>(ppiVar3,local_2c,0)
            ;
            piVar2 = local_2c[0];
            local_2c[0] = *ppiVar3;
            *ppiVar3 = piVar2;
            if (iVar4 <= iVar5) break;
            piVar2 = ppiVar3[1];
            ppiVar3 = ppiVar3 + 1;
          } while ((int *)*piVar2 != piVar2);
        }
        piVar2 = local_2c[0];
        local_2c[0] = local_13c[iVar5];
        local_13c[iVar5] = piVar2;
        if (iVar5 == iVar4) {
          iVar4 = iVar4 + 1;
        }
        piVar2 = (int *)*param_1;
      } while ((int *)*piVar2 != piVar2);
    }
    if (1 < iVar4) {
      iVar5 = iVar4 + -1;
      ppiVar3 = local_13c;
      do {
        merge<dice::ref2::world::(anonymous_namespace)::PortalCollisionPred>(ppiVar3 + 1,ppiVar3,0);
        iVar5 = iVar5 + -1;
        ppiVar3 = ppiVar3 + 1;
      } while (iVar5 != 0);
    }
    iVar5 = *param_1;
    *param_1 = (&iStack_140)[iVar4];
    this = (_List_base<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
            *)local_3c;
    (&iStack_140)[iVar4] = iVar5;
    while ((_List_base<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
            *)local_13c != this) {
      this = this + -4;
      _List_base<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
      ::clear(this);
      __default_alloc_template<true,0>::deallocate(*(void **)this,0xc);
    }
    _List_base<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
    ::clear((_List_base<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
             *)local_2c);
    __default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
  }
  return;
}

