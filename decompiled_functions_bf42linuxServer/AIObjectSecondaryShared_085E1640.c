// Original: ~AIObjectSecondaryShared
// Cleaned: AIObjectSecondaryShared
// Address: 0x085E1640


/* dice::bf::ai::AIObjectSecondaryShared::~AIObjectSecondaryShared() */

void __thiscall
dice::bf::ai::AIObjectSecondaryShared::~AIObjectSecondaryShared(AIObjectSecondaryShared *this)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = informationManager;
  uVar5 = *(uint *)(this + 0x2c);
  *(undefined ***)this = &PTR_addRef_0870ec28;
  uVar3 = 0;
  if ((uVar5 & 0xffff) != 0) {
    iVar1 = *piVar2 + (uVar5 & 0xffff) * 8;
    uVar3 = (uint)*(ushort *)(iVar1 + -2);
    if (uVar3 == uVar5 >> 0x10) {
      piVar4 = *(int **)(iVar1 + -8);
      goto LAB_085e167d;
    }
  }
  piVar4 = (int *)0x0;
LAB_085e167d:
  if (piVar4 != (int *)0x0) {
    uVar6 = uVar3;
    ref2::SpHandlePool<dice::bf::ai::Information,65535>::freeHandle
              ((SpHandlePool<dice::bf::ai::Information,65535> *)*piVar2,uVar5);
    (**(code **)(*piVar4 + 4))(piVar4,uVar5,uVar3,uVar6);
  }
  AIObjectShared::~AIObjectShared((AIObjectShared *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x40);
  return;
}

