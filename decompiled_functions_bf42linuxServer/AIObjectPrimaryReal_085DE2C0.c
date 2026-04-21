// Original: ~AIObjectPrimaryReal
// Cleaned: AIObjectPrimaryReal
// Address: 0x085DE2C0


/* dice::bf::ai::AIObjectPrimaryReal::~AIObjectPrimaryReal() */

void __thiscall dice::bf::ai::AIObjectPrimaryReal::~AIObjectPrimaryReal(AIObjectPrimaryReal *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  iVar5 = 0;
  *(undefined ***)this = &PTR_addRef_0870e8a8;
  do {
    iVar1 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
    if (iVar1 + 1 <= iVar5) {
      std::__simple_alloc<dice::bf::ai::AIObject*,std::__default_alloc_template<true,0>>::deallocate
                (*(AIObject ***)(this + 0x44),
                 *(int *)(this + 0x4c) - (int)*(AIObject ***)(this + 0x44) >> 2);
      AIObjectReal::~AIObjectReal((AIObjectReal *)this);
      MemoryPool::deallocate((MemoryPool *)s_pool,this,0x50);
      return;
    }
    uVar2 = *(uint *)(this + iVar5 * 4 + 0x2c);
    if (uVar2 != 0xffffffff) {
      uVar4 = *informationManager;
      if ((uVar2 & 0xffff) == 0) {
LAB_085de323:
        piVar6 = (int *)0x0;
      }
      else {
        iVar1 = uVar4 + (uVar2 & 0xffff) * 8;
        uVar4 = (uint)*(ushort *)(iVar1 + -2);
        if (uVar4 != uVar2 >> 0x10) goto LAB_085de323;
        piVar6 = *(int **)(iVar1 + -8);
      }
      if (iVar5 == *(int *)(this + 8)) {
        if (this[0xc] != (AIObjectPrimaryReal)0x0) {
          uVar2 = (**(code **)(*(int *)this + 0xc0))(this);
          piVar3 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                    (IAIEnvironment::instance,iVar5,uVar2 >> 3 & 1);
          uVar4 = (**(code **)(*piVar3 + 4))(piVar3,*(undefined4 *)(this + iVar5 * 4 + 0x2c));
        }
      }
      else {
        uVar2 = (**(code **)(*(int *)this + 0xc0))(this);
        piVar3 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                  (IAIEnvironment::instance,iVar5,uVar2 >> 3 & 1);
        uVar4 = (**(code **)(*piVar3 + 8))(piVar3,*(undefined4 *)(this + iVar5 * 4 + 0x2c),0);
      }
      if (piVar6 != (int *)0x0) {
        uVar2 = *(uint *)(this + iVar5 * 4 + 0x2c);
        uVar7 = uVar4;
        ref2::SpHandlePool<dice::bf::ai::Information,65535>::freeHandle
                  ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar2);
        (**(code **)(*piVar6 + 4))(piVar6,uVar2,uVar4,uVar7);
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

