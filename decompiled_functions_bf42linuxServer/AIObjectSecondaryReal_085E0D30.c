// Original: ~AIObjectSecondaryReal
// Cleaned: AIObjectSecondaryReal
// Address: 0x085E0D30


/* dice::bf::ai::AIObjectSecondaryReal::~AIObjectSecondaryReal() */

void __thiscall
dice::bf::ai::AIObjectSecondaryReal::~AIObjectSecondaryReal(AIObjectSecondaryReal *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = 0;
  *(undefined ***)this = &PTR_addRef_0870eb48;
  do {
    iVar1 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
    if (iVar1 + 1 <= iVar4) {
      AIObjectReal::~AIObjectReal((AIObjectReal *)this);
      MemoryPool::deallocate((MemoryPool *)s_pool,this,0x48);
      return;
    }
    uVar5 = *(uint *)(this + iVar4 * 4 + 0x2c);
    if (uVar5 != 0xffffffff) {
      uVar2 = 0;
      if ((uVar5 & 0xffff) == 0) {
LAB_085e0d8c:
        piVar3 = (int *)0x0;
      }
      else {
        iVar1 = *informationManager + (uVar5 & 0xffff) * 8;
        uVar2 = (uint)*(ushort *)(iVar1 + -2);
        if (uVar2 != uVar5 >> 0x10) goto LAB_085e0d8c;
        piVar3 = *(int **)(iVar1 + -8);
      }
      if (piVar3 != (int *)0x0) {
        uVar6 = uVar2;
        ref2::SpHandlePool<dice::bf::ai::Information,65535>::freeHandle
                  ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar5);
        (**(code **)(*piVar3 + 4))(piVar3,uVar5,uVar2,uVar6);
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

