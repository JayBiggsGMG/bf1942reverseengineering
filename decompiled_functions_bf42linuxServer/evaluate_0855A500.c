// Original: evaluate
// Cleaned: evaluate
// Address: 0x0855A500


/* dice::bf::ai::BAPConObjectValidPosition::evaluate(dice::bf::ai::Bot*) */

undefined1 dice::bf::ai::BAPConObjectValidPosition::evaluate(Bot *param_1)

{
  int iVar1;
  undefined1 uVar2;
  Pos3 *pPVar3;
  uint uVar4;
  int *piVar5;
  Pos2 *pPVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0;
  local_10 = 0;
  uVar4 = *(uint *)(param_1 + 8) & 0xffff;
  if ((uVar4 == 0) ||
     (iVar1 = *informationManager + uVar4 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(param_1 + 8) >> 0x10)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(iVar1 + -8);
  }
  uVar2 = 1;
  if (piVar5 != (int *)0x0) {
    pPVar6 = (Pos2 *)&local_14;
    pPVar3 = (Pos3 *)(**(code **)(*piVar5 + 0x1c))(piVar5,pPVar6,1,1);
    ref2::pos3ToPos2XZ(pPVar3,pPVar6);
    local_1c = local_14;
    local_18 = local_10;
    uVar2 = (**(code **)(*IAIPathfinding::instance + 0x78))
                      (IAIPathfinding::instance,*(undefined4 *)(param_1 + 0xc),&local_1c);
  }
  return uVar2;
}

