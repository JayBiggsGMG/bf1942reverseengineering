// Original: ~AIObjectPrimaryShared
// Cleaned: AIObjectPrimaryShared
// Address: 0x085DF130


/* dice::bf::ai::AIObjectPrimaryShared::~AIObjectPrimaryShared() */

void __thiscall
dice::bf::ai::AIObjectPrimaryShared::~AIObjectPrimaryShared(AIObjectPrimaryShared *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(this + 0x2c);
  *(undefined ***)this = &PTR_addRef_0870e988;
  if (uVar3 == 0xffffffff) goto LAB_085df196;
  if (this[0xc] != (AIObjectPrimaryShared)0x0) {
    uVar3 = (*(code *)PTR_getFlags_0870ea48)(this);
    piVar4 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                              (IAIEnvironment::instance,0,uVar3 >> 3 & 1);
    (**(code **)(*piVar4 + 4))(piVar4,*(undefined4 *)(this + 0x2c));
    uVar3 = *(uint *)(this + 0x2c);
  }
  uVar2 = 0;
  if ((uVar3 & 0xffff) == 0) {
LAB_085df17a:
    piVar4 = (int *)0x0;
  }
  else {
    iVar1 = *informationManager + (uVar3 & 0xffff) * 8;
    uVar2 = (uint)*(ushort *)(iVar1 + -2);
    if (uVar2 != uVar3 >> 0x10) goto LAB_085df17a;
    piVar4 = *(int **)(iVar1 + -8);
  }
  if (piVar4 != (int *)0x0) {
    uVar5 = uVar2;
    ref2::SpHandlePool<dice::bf::ai::Information,65535>::freeHandle
              ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar3);
    (**(code **)(*piVar4 + 4))(piVar4,uVar3,uVar2,uVar5);
  }
LAB_085df196:
  std::__simple_alloc<dice::bf::ai::AIObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(AIObject ***)(this + 0x3c),
             *(int *)(this + 0x44) - (int)*(AIObject ***)(this + 0x3c) >> 2);
  AIObjectShared::~AIObjectShared((AIObjectShared *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x48);
  return;
}

