// Original: ~AIObjectPrimaryShared
// Cleaned: AIObjectPrimaryShared
// Address: 0x085DEF10


/* dice::bf::ai::AIObjectPrimaryShared::~AIObjectPrimaryShared() */

void __thiscall
dice::bf::ai::AIObjectPrimaryShared::~AIObjectPrimaryShared(AIObjectPrimaryShared *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(this + 0x2c);
  *(undefined ***)this = &PTR_addRef_0870e988;
  if (uVar3 != 0xffffffff) {
    if (this[0xc] != (AIObjectPrimaryShared)0x0) {
      uVar3 = (*(code *)PTR_getFlags_0870ea48)(this);
      piVar4 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                (IAIEnvironment::instance,0,uVar3 >> 3 & 1);
      (**(code **)(*piVar4 + 4))(piVar4,*(undefined4 *)(this + 0x2c));
      uVar3 = *(uint *)(this + 0x2c);
    }
    if (((uVar3 & 0xffff) == 0) ||
       (iVar1 = *informationManager + (uVar3 & 0xffff) * 8,
       (uint)*(ushort *)(iVar1 + -2) != uVar3 >> 0x10)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = *(int **)(iVar1 + -8);
    }
    if (piVar4 != (int *)0x0) {
      iVar1 = *informationManager;
      uVar5 = uVar3 & 0xffff;
      if (uVar5 != 0) {
        iVar2 = iVar1 + uVar5 * 8;
        if ((uint)*(ushort *)(iVar2 + -2) == uVar3 >> 0x10) {
          *(ushort *)(iVar2 + -2) = *(ushort *)(iVar2 + -2) + 1;
          *(undefined2 *)(iVar2 + -4) = 0;
          *(undefined4 *)(iVar2 + -8) = 0;
          if (*(int *)(iVar1 + 0x7fffc) == 0) {
            *(uint *)(iVar1 + 0x7fff8) = uVar5;
          }
          else {
            *(short *)(iVar1 + -4 + *(int *)(iVar1 + 0x7fffc) * 8) = (short)uVar3;
          }
          *(uint *)(iVar1 + 0x7fffc) = uVar5;
        }
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))(piVar4);
      }
    }
  }
  std::__simple_alloc<dice::bf::ai::AIObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(AIObject ***)(this + 0x3c),
             *(int *)(this + 0x44) - (int)*(AIObject ***)(this + 0x3c) >> 2);
  AIObjectShared::~AIObjectShared((AIObjectShared *)this);
  return;
}

