// Original: ~AIObjectMobile
// Cleaned: AIObjectMobile
// Address: 0x085DC7F0


/* dice::bf::ai::AIObjectMobile::~AIObjectMobile() */

void __thiscall dice::bf::ai::AIObjectMobile::~AIObjectMobile(AIObjectMobile *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined ***)this = &PTR__AIObjectMobile_0870e808;
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  iVar2 = (**(code **)(*piVar1 + 0x28))
                    (piVar1,ref2::world::IID_IPortalPassing,ref2::world::IID_IPortalPassing);
  if (iVar2 == 0) {
    iVar2 = *ref2::world::portalManager;
    uVar3 = (**(code **)(**(int **)(this + 4) + 0x10))
                      (*(int **)(this + 4),ref2::world::portalManager,ref2::world::portalManager,
                       *(undefined4 *)(this + 0x1c));
    (**(code **)(iVar2 + 0x30))(ref2::world::portalManager,0,uVar3);
    iVar2 = *ref2::world::portalManager;
    uVar3 = *(undefined4 *)(this + 0x1c);
    uVar3 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),uVar3,uVar3,uVar3);
    (**(code **)(iVar2 + 0x30))(ref2::world::portalManager,1,uVar3);
  }
  operator_delete(*(void **)(this + 0x1c));
  *(undefined ***)this = &PTR__AIObjectPlugIn_0870e688;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x34);
  return;
}

