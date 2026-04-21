// Original: BAPConObjectValidPosition
// Cleaned: BAPConObjectValidPosition
// Address: 0x0855A350


/* dice::bf::ai::BAPConObjectValidPosition::BAPConObjectValidPosition(unsigned int) */

void __thiscall
dice::bf::ai::BAPConObjectValidPosition::BAPConObjectValidPosition
          (BAPConObjectValidPosition *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = informationManager;
  *(undefined4 *)(this + 4) = 0;
  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c898;
  if (((param_1 & 0xffff) == 0) ||
     (iVar2 = *piVar1 + (param_1 & 0xffff) * 8, (uint)*(ushort *)(iVar2 + -2) != param_1 >> 0x10)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + -8);
  }
  iVar3 = 0;
  if (iVar2 != -0x24) {
    iVar3 = *(int *)(iVar2 + 0x2c);
  }
  piVar1 = *(int **)(*(int *)(iVar3 + 4) + 0x20);
  iVar2 = (**(code **)(*piVar1 + 0x98))(piVar1,2,iVar3,iVar3);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 4);
  return;
}

