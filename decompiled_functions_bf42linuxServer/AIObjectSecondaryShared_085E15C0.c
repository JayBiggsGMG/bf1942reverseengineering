// Original: ~AIObjectSecondaryShared
// Cleaned: AIObjectSecondaryShared
// Address: 0x085E15C0


/* dice::bf::ai::AIObjectSecondaryShared::~AIObjectSecondaryShared() */

void __thiscall
dice::bf::ai::AIObjectSecondaryShared::~AIObjectSecondaryShared(AIObjectSecondaryShared *this)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  puVar2 = informationManager;
  uVar5 = *(uint *)(this + 0x2c);
  *(undefined ***)this = &PTR_addRef_0870ec28;
  uVar3 = *puVar2;
  if ((uVar5 & 0xffff) != 0) {
    iVar1 = uVar3 + (uVar5 & 0xffff) * 8;
    uVar3 = uVar5 >> 0x10;
    if (*(ushort *)(iVar1 + -2) == uVar3) {
      piVar4 = *(int **)(iVar1 + -8);
      goto LAB_085e15fd;
    }
  }
  piVar4 = (int *)0x0;
LAB_085e15fd:
  if (piVar4 != (int *)0x0) {
    uVar6 = uVar3;
    ref2::SpHandlePool<dice::bf::ai::Information,65535>::freeHandle
              ((SpHandlePool<dice::bf::ai::Information,65535> *)*puVar2,uVar5);
    (**(code **)(*piVar4 + 4))(piVar4,uVar5,uVar3,uVar6);
  }
  AIObjectShared::~AIObjectShared((AIObjectShared *)this);
  return;
}

