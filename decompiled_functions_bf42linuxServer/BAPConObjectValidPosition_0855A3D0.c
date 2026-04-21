// Original: BAPConObjectValidPosition
// Cleaned: BAPConObjectValidPosition
// Address: 0x0855A3D0


/* dice::bf::ai::BAPConObjectValidPosition::BAPConObjectValidPosition(unsigned int) */

void __thiscall
dice::bf::ai::BAPConObjectValidPosition::BAPConObjectValidPosition
          (BAPConObjectValidPosition *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  piVar1 = informationManager;
  *(undefined4 *)(this + 4) = 0;
  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c898;
  uVar3 = param_1 & 0xffff;
  if (uVar3 != 0) {
    param_1 = param_1 >> 0x10;
    iVar2 = *piVar1 + uVar3 * 8;
    if (*(ushort *)(iVar2 + -2) == param_1) {
      iVar2 = *(int *)(iVar2 + -8);
      goto LAB_0855a416;
    }
  }
  iVar2 = 0;
LAB_0855a416:
  iVar4 = 0;
  if (iVar2 != -0x24) {
    iVar4 = *(int *)(iVar2 + 0x2c);
  }
  piVar1 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
  iVar2 = (**(code **)(*piVar1 + 0x98))(piVar1,2,param_1,param_1);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 4);
  return;
}

