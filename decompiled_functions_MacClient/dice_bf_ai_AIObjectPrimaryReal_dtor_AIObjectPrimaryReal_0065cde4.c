/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryReal::~AIObjectPrimaryReal
 * Entry: 0065cde4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryReal::~AIObjectPrimaryReal() */

void __thiscall dice::bf::ai::AIObjectPrimaryReal::~AIObjectPrimaryReal(AIObjectPrimaryReal *this)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  longlong lVar7;
  int *piVar8;
  AIObjectPrimaryReal *pAVar9;
  
  *(undefined ***)this = &PTR_addRef_00942a20;
  lVar7 = 0;
  pAVar9 = this;
  while( true ) {
    iVar6 = (**(code **)(*IAISettings::instance + 0x3c))();
    if (iVar6 + 1 <= (int)lVar7) break;
    uVar1 = *(uint *)(pAVar9 + 0x2c);
    if (uVar1 != 0xffffffff) {
      if (((uVar1 & 0xffff) == 0) ||
         (puVar5 = (undefined4 *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
         uVar1 >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)*puVar5;
      }
      if ((int)lVar7 == *(int *)(this + 8)) {
        if (this[0xc] != (AIObjectPrimaryReal)0x0) {
          lVar3 = (**(code **)(*(int *)this + 0xc0))(this);
          piVar4 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                    (IAIEnvironment::instance,lVar7,
                                     (ulonglong)(lVar3 << 0x20) >> 0x23 & 1);
          (**(code **)(*piVar4 + 4))(piVar4,*(undefined4 *)(pAVar9 + 0x2c));
        }
      }
      else {
        lVar3 = (**(code **)(*(int *)this + 0xc0))(this);
        piVar4 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                  (IAIEnvironment::instance,lVar7,
                                   (ulonglong)(lVar3 << 0x20) >> 0x23 & 1);
        (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(pAVar9 + 0x2c),0);
      }
      if (piVar8 != (int *)0x0) {
        uVar1 = *(uint *)(pAVar9 + 0x2c);
        uVar2 = uVar1 & 0xffff;
        iVar6 = *informationManager;
        if ((uVar1 & 0xffff) != 0) {
          puVar5 = (undefined4 *)(iVar6 + (uVar2 - 1) * 8);
          if (uVar1 >> 0x10 == (uint)*(ushort *)(puVar5 + 1)) {
            *(ushort *)(puVar5 + 1) = *(ushort *)(puVar5 + 1) + 1;
            *puVar5 = 0;
            *(undefined2 *)((int)puVar5 + 6) = 0;
            if (*(int *)(iVar6 + 0x7fffc) == 0) {
              *(uint *)(iVar6 + 0x7fff8) = uVar2;
            }
            else {
              *(short *)(iVar6 + *(int *)(iVar6 + 0x7fffc) * 8 + -2) = (short)uVar1;
            }
            *(uint *)(iVar6 + 0x7fffc) = uVar2;
          }
        }
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))(piVar8);
        }
      }
    }
    pAVar9 = pAVar9 + 4;
    lVar7 = lVar7 + 1;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x44));
  AIObjectReal::~AIObjectReal((AIObjectReal *)this);
  if (this != (AIObjectPrimaryReal *)0x0) {
    if (s_pool == 0x50) {
      if (DAT_00a956dc == (AIObjectPrimaryReal *)0x0) {
        DAT_00a956dc = this + -4;
        DAT_00a956e0 = DAT_00a956dc;
      }
      else {
        *(AIObjectPrimaryReal **)DAT_00a956e0 = this + -4;
        DAT_00a956e0 = *(AIObjectPrimaryReal **)DAT_00a956e0;
      }
      *(int *)DAT_00a956e0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


