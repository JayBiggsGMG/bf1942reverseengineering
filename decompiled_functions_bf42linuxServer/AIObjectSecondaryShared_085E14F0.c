// Original: ~AIObjectSecondaryShared
// Cleaned: AIObjectSecondaryShared
// Address: 0x085E14F0


/* dice::bf::ai::AIObjectSecondaryShared::~AIObjectSecondaryShared() */

void __thiscall
dice::bf::ai::AIObjectSecondaryShared::~AIObjectSecondaryShared(AIObjectSecondaryShared *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  piVar4 = informationManager;
  uVar3 = *(uint *)(this + 0x2c);
  *(undefined ***)this = &PTR_addRef_0870ec28;
  if (((uVar3 & 0xffff) == 0) ||
     (iVar1 = *piVar4 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != uVar3 >> 0x10)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(iVar1 + -8);
  }
  if (piVar5 != (int *)0x0) {
    iVar1 = *piVar4;
    uVar6 = uVar3 & 0xffff;
    if (uVar6 != 0) {
      iVar2 = iVar1 + uVar6 * 8;
      if ((uint)*(ushort *)(iVar2 + -2) == uVar3 >> 0x10) {
        *(ushort *)(iVar2 + -2) = *(ushort *)(iVar2 + -2) + 1;
        *(undefined2 *)(iVar2 + -4) = 0;
        *(undefined4 *)(iVar2 + -8) = 0;
        if (*(int *)(iVar1 + 0x7fffc) == 0) {
          *(uint *)(iVar1 + 0x7fff8) = uVar6;
        }
        else {
          *(short *)(iVar1 + -4 + *(int *)(iVar1 + 0x7fffc) * 8) = (short)uVar3;
        }
        *(uint *)(iVar1 + 0x7fffc) = uVar6;
      }
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  }
  AIObjectShared::~AIObjectShared((AIObjectShared *)this);
  return;
}

