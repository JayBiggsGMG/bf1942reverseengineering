// Original: evaluate
// Cleaned: evaluate
// Address: 0x08559460


/* dice::bf::ai::BAPConObjectTouchingLand::evaluate(dice::bf::ai::Bot*) */

undefined1 dice::bf::ai::BAPConObjectTouchingLand::evaluate(Bot *param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar3 = *(uint *)(param_1 + 8) & 0xffff;
  iVar4 = 0;
  if ((uVar3 == 0) ||
     (iVar4 = *informationManager + uVar3 * 8,
     (uint)*(ushort *)(iVar4 + -2) != *(uint *)(param_1 + 8) >> 0x10)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar4 + -8);
  }
  uVar1 = 0;
  if (iVar2 != 0) {
    piVar5 = (int *)0x0;
    if (iVar2 != -0x24) {
      piVar5 = *(int **)(iVar2 + 0x24);
    }
    uVar1 = 0;
    if (piVar5 != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x20) + 0x98))(*(int **)(iVar2 + 0x20),1,iVar4,iVar4);
      uVar1 = (**(code **)(*piVar5 + 0x4c))(piVar5,&local_1c);
    }
  }
  return uVar1;
}

