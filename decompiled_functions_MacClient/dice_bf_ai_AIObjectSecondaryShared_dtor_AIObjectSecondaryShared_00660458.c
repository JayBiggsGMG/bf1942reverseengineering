/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryShared::~AIObjectSecondaryShared
 * Entry: 00660458
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryShared::~AIObjectSecondaryShared() */

void __thiscall
dice::bf::ai::AIObjectSecondaryShared::~AIObjectSecondaryShared(AIObjectSecondaryShared *this)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  
  *(undefined ***)this = &PTR_addRef_00942d50;
  uVar1 = *(uint *)(this + 0x2c);
  uVar4 = uVar1 & 0xffff;
  iVar2 = *informationManager;
  if (((uVar1 & 0xffff) == 0) ||
     (puVar3 = (undefined4 *)(iVar2 + (uVar4 - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)*puVar3;
  }
  if (piVar5 != (int *)0x0) {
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
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  AIObjectShared::~AIObjectShared((AIObjectShared *)this);
  if (this != (AIObjectSecondaryShared *)0x0) {
    if (s_pool == 0x40) {
      if (DAT_00a95814 == (AIObjectSecondaryShared *)0x0) {
        DAT_00a95814 = this + -4;
        DAT_00a95818 = DAT_00a95814;
      }
      else {
        *(AIObjectSecondaryShared **)DAT_00a95818 = this + -4;
        DAT_00a95818 = *(AIObjectSecondaryShared **)DAT_00a95818;
      }
      *(int *)DAT_00a95818 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


