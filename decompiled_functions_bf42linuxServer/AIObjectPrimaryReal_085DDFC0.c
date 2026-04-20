// Original: ~AIObjectPrimaryReal
// Cleaned: AIObjectPrimaryReal
// Address: 0x085DDFC0


/* dice::bf::ai::AIObjectPrimaryReal::~AIObjectPrimaryReal() */

void __thiscall dice::bf::ai::AIObjectPrimaryReal::~AIObjectPrimaryReal(AIObjectPrimaryReal *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *local_14;
  
  *(undefined ***)this = &PTR_addRef_0870e8a8;
  for (iVar6 = 0; iVar2 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance),
      iVar6 < iVar2 + 1; iVar6 = iVar6 + 1) {
    uVar3 = *(uint *)(this + iVar6 * 4 + 0x2c);
    if (uVar3 != 0xffffffff) {
      if (((uVar3 & 0xffff) == 0) ||
         (iVar2 = *informationManager + (uVar3 & 0xffff) * 8,
         (uint)*(ushort *)(iVar2 + -2) != uVar3 >> 0x10)) {
        local_14 = (int *)0x0;
      }
      else {
        local_14 = *(int **)(iVar2 + -8);
      }
      if (iVar6 == *(int *)(this + 8)) {
        if (this[0xc] != (AIObjectPrimaryReal)0x0) {
          uVar3 = (**(code **)(*(int *)this + 0xc0))(this);
          piVar4 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                    (IAIEnvironment::instance,iVar6,uVar3 >> 3 & 1);
          (**(code **)(*piVar4 + 4))(piVar4,*(undefined4 *)(this + iVar6 * 4 + 0x2c));
        }
      }
      else {
        uVar3 = (**(code **)(*(int *)this + 0xc0))(this);
        piVar4 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                  (IAIEnvironment::instance,iVar6,uVar3 >> 3 & 1);
        (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(this + iVar6 * 4 + 0x2c),0);
      }
      if (local_14 != (int *)0x0) {
        uVar3 = *(uint *)(this + iVar6 * 4 + 0x2c);
        uVar5 = uVar3 & 0xffff;
        iVar2 = *informationManager;
        if (uVar5 != 0) {
          iVar1 = iVar2 + uVar5 * 8;
          if ((uint)*(ushort *)(iVar1 + -2) == uVar3 >> 0x10) {
            *(ushort *)(iVar1 + -2) = *(ushort *)(iVar1 + -2) + 1;
            *(undefined2 *)(iVar1 + -4) = 0;
            *(undefined4 *)(iVar1 + -8) = 0;
            if (*(int *)(iVar2 + 0x7fffc) == 0) {
              *(uint *)(iVar2 + 0x7fff8) = uVar5;
            }
            else {
              *(short *)(iVar2 + -4 + *(int *)(iVar2 + 0x7fffc) * 8) = (short)uVar3;
            }
            *(uint *)(iVar2 + 0x7fffc) = uVar5;
          }
        }
        if (local_14 != (int *)0x0) {
          (**(code **)(*local_14 + 4))(local_14);
        }
      }
    }
  }
  std::__simple_alloc<dice::bf::ai::AIObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(AIObject ***)(this + 0x44),
             *(int *)(this + 0x4c) - (int)*(AIObject ***)(this + 0x44) >> 2);
  AIObjectReal::~AIObjectReal((AIObjectReal *)this);
  return;
}

