/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryReal::~AIObjectSecondaryReal
 * Entry: 0065fae8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryReal::~AIObjectSecondaryReal() */

void __thiscall
dice::bf::ai::AIObjectSecondaryReal::~AIObjectSecondaryReal(AIObjectSecondaryReal *this)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  AIObjectSecondaryReal *pAVar7;
  
  *(undefined ***)this = &PTR_addRef_00942c84;
  pAVar7 = this;
  for (iVar6 = 0; iVar5 = (**(code **)(*IAISettings::instance + 0x3c))(), iVar6 < iVar5 + 1;
      iVar6 = iVar6 + 1) {
    uVar1 = *(uint *)(pAVar7 + 0x2c);
    if (uVar1 != 0xffffffff) {
      uVar3 = uVar1 & 0xffff;
      iVar5 = *informationManager;
      if (((uVar1 & 0xffff) == 0) ||
         (puVar2 = (undefined4 *)(iVar5 + (uVar3 - 1) * 8),
         uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)*puVar2;
      }
      if (piVar4 != (int *)0x0) {
        if (uVar3 != 0) {
          puVar2 = (undefined4 *)(iVar5 + (uVar3 - 1) * 8);
          if (uVar1 >> 0x10 == (uint)*(ushort *)(puVar2 + 1)) {
            *(ushort *)(puVar2 + 1) = *(ushort *)(puVar2 + 1) + 1;
            *puVar2 = 0;
            *(undefined2 *)((int)puVar2 + 6) = 0;
            if (*(int *)(iVar5 + 0x7fffc) == 0) {
              *(uint *)(iVar5 + 0x7fff8) = uVar3;
            }
            else {
              *(short *)(iVar5 + *(int *)(iVar5 + 0x7fffc) * 8 + -2) = (short)uVar1;
            }
            *(uint *)(iVar5 + 0x7fffc) = uVar3;
          }
        }
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
    }
    pAVar7 = pAVar7 + 4;
  }
  AIObjectReal::~AIObjectReal((AIObjectReal *)this);
  if (this != (AIObjectSecondaryReal *)0x0) {
    if (s_pool == 0x48) {
      if (DAT_00a957cc == (AIObjectSecondaryReal *)0x0) {
        DAT_00a957cc = this + -4;
        DAT_00a957d0 = DAT_00a957cc;
      }
      else {
        *(AIObjectSecondaryReal **)DAT_00a957d0 = this + -4;
        DAT_00a957d0 = *(AIObjectSecondaryReal **)DAT_00a957d0;
      }
      *(int *)DAT_00a957d0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


