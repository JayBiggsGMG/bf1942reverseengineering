/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::~AIObjectPrimaryShared
 * Entry: 0065d8b8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::~AIObjectPrimaryShared() */

void __thiscall
dice::bf::ai::AIObjectPrimaryShared::~AIObjectPrimaryShared(AIObjectPrimaryShared *this)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong lVar5;
  int *piVar6;
  
  *(undefined ***)this = &PTR_addRef_00942aec;
  if (*(int *)(this + 0x2c) != -1) {
    if (this[0xc] != (AIObjectPrimaryShared)0x0) {
      lVar5 = (**(code **)(*(int *)this + 0xc0))();
      piVar6 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                (IAIEnvironment::instance,0,(ulonglong)(lVar5 << 0x20) >> 0x23 & 1);
      (**(code **)(*piVar6 + 4))(piVar6,*(undefined4 *)(this + 0x2c));
    }
    uVar1 = *(uint *)(this + 0x2c);
    uVar4 = uVar1 & 0xffff;
    iVar2 = *informationManager;
    if (((uVar1 & 0xffff) == 0) ||
       (puVar3 = (undefined4 *)(iVar2 + (uVar4 - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)*puVar3;
    }
    if (piVar6 != (int *)0x0) {
      if (uVar4 != 0) {
        puVar3 = (undefined4 *)(iVar2 + (uVar4 - 1) * 8);
        if (uVar1 >> 0x10 == (uint)*(ushort *)(puVar3 + 1)) {
          *(ushort *)(puVar3 + 1) = *(ushort *)(puVar3 + 1) + 1;
          *puVar3 = 0;
          *(undefined2 *)((int)puVar3 + 6) = 0;
          if (*(int *)(iVar2 + 0x7fffc) == 0) {
            *(uint *)(iVar2 + 0x7fff8) = uVar4;
          }
          else {
            *(short *)(iVar2 + (*(int *)(iVar2 + 0x7fffc) + -1) * 8 + 6) = (short)uVar1;
          }
          *(uint *)(iVar2 + 0x7fffc) = uVar4;
        }
      }
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x3c));
  AIObjectShared::~AIObjectShared((AIObjectShared *)this);
  if (this != (AIObjectPrimaryShared *)0x0) {
    if (s_pool == 0x48) {
      if (DAT_00a95724 == (AIObjectPrimaryShared *)0x0) {
        DAT_00a95724 = this + -4;
        DAT_00a95728 = DAT_00a95724;
      }
      else {
        *(AIObjectPrimaryShared **)DAT_00a95728 = this + -4;
        DAT_00a95728 = *(AIObjectPrimaryShared **)DAT_00a95728;
      }
      *(int *)DAT_00a95728 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


