// Original: ~AIObjectSecondaryReal
// Cleaned: AIObjectSecondaryReal
// Address: 0x085E0B80


/* dice::bf::ai::AIObjectSecondaryReal::~AIObjectSecondaryReal() */

void __thiscall
dice::bf::ai::AIObjectSecondaryReal::~AIObjectSecondaryReal(AIObjectSecondaryReal *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_14;
  
  *(undefined ***)this = &PTR_addRef_0870eb48;
  local_14 = 0;
  while( true ) {
    iVar3 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
    if (iVar3 + 1 <= local_14) break;
    uVar2 = *(uint *)(this + local_14 * 4 + 0x2c);
    if (uVar2 != 0xffffffff) {
      if (((uVar2 & 0xffff) == 0) ||
         (iVar3 = *informationManager + (uVar2 & 0xffff) * 8,
         (uint)*(ushort *)(iVar3 + -2) != uVar2 >> 0x10)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(iVar3 + -8);
      }
      if (piVar4 != (int *)0x0) {
        iVar3 = *informationManager;
        uVar5 = uVar2 & 0xffff;
        if (uVar5 != 0) {
          iVar1 = iVar3 + uVar5 * 8;
          if ((uint)*(ushort *)(iVar1 + -2) == uVar2 >> 0x10) {
            *(ushort *)(iVar1 + -2) = *(ushort *)(iVar1 + -2) + 1;
            *(undefined2 *)(iVar1 + -4) = 0;
            *(undefined4 *)(iVar1 + -8) = 0;
            if (*(int *)(iVar3 + 0x7fffc) == 0) {
              *(uint *)(iVar3 + 0x7fff8) = uVar5;
            }
            else {
              *(short *)(iVar3 + -4 + *(int *)(iVar3 + 0x7fffc) * 8) = (short)uVar2;
            }
            *(uint *)(iVar3 + 0x7fffc) = uVar5;
          }
        }
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))(piVar4);
        }
      }
    }
    local_14 = local_14 + 1;
  }
  AIObjectReal::~AIObjectReal((AIObjectReal *)this);
  return;
}

