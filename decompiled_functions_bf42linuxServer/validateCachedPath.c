// Original: validateCachedPath
// Cleaned: validateCachedPath
// Address: 0x08531810


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::validateCachedPath(dice::bf::ai::BotMain::Path*, dice::bf::ai::MapPos
   const&, dice::ref2::Pos3 const&) */

undefined1 dice::bf::ai::BotMain::validateCachedPath(Path *param_1,MapPos *param_2,Pos3 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  bool bVar11;
  undefined4 uVar12;
  Pos3 *pPVar13;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  int *local_14c;
  float local_148;
  int local_144;
  int local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  
  piVar8 = IAIPathfinding::instance;
  if (*(int *)(param_2 + 0xc) == 3) {
    return 0;
  }
  uVar9 = *(uint *)(param_1 + 0x90) & 0xffff;
  if ((uVar9 == 0) ||
     (iVar5 = *informationManager + uVar9 * 8,
     (uint)*(ushort *)(iVar5 + -2) != *(uint *)(param_1 + 0x90) >> 0x10)) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = *(int **)(iVar5 + -8);
  }
  if (piVar10 == (int *)0x0) {
    return 0;
  }
  iVar5 = 0;
  if (piVar10 != (int *)0xffffffdc) {
    iVar5 = piVar10[0xb];
  }
  if (iVar5 == 0) {
    return 0;
  }
  piVar1 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
  iVar5 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
  bVar11 = false;
  uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4);
  if ((*(int *)(param_2 + 0x28) == *(int *)param_3) &&
     (*(int *)(param_2 + 0x30) == *(int *)(param_3 + 8))) {
    bVar11 = true;
  }
  if ((!bVar11) &&
     (cVar3 = (**(code **)(*piVar8 + 0x6c))(piVar8,uVar2,param_3,param_2 + 0x28), cVar3 == '\0')) {
    return 0;
  }
  iVar5 = *(int *)(param_2 + 0xc);
  if (iVar5 == 1) {
    if (bVar11) goto LAB_085318ec;
    if (*(int *)(param_2 + 0x88) == *(int *)(param_2 + 0x78)) {
      return 0;
    }
LAB_08531b46:
    uVar4 = 0;
    bVar11 = !bVar11;
  }
  else {
    if (1 < iVar5) {
      if (iVar5 != 2) goto LAB_085318ec;
      goto LAB_08531b46;
    }
    uVar4 = 1;
    bVar11 = iVar5 == 0;
  }
  if (bVar11) {
    return uVar4;
  }
LAB_085318ec:
  pfVar6 = (float *)(**(code **)(*piVar10 + 0x1c))(piVar10);
  local_16c = *pfVar6;
  local_158 = pfVar6[1];
  local_168 = pfVar6[2];
  local_164 = local_16c;
  local_160 = local_168;
  local_15c = local_16c;
  local_154 = local_168;
  cVar3 = (**(code **)(*piVar8 + 0x78))(piVar8,uVar2,&local_164);
  if (cVar3 != '\x01') {
    return 0;
  }
  local_174 = local_15c;
  local_170 = local_154;
  local_13c = *(undefined4 *)(param_2 + 0xa0);
  local_138 = *(undefined4 *)(param_2 + 0xa4);
  local_134 = *(undefined4 *)(param_2 + 0xa8);
  local_130 = *(undefined4 *)(param_2 + 0xac);
  puVar7 = (undefined4 *)
           std::_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>::
           operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                       *)&local_13c,0);
  local_148 = (float)puVar7[1];
  local_14c = (int *)*puVar7;
  local_144 = puVar7[2];
  local_140 = puVar7[3];
  iVar5 = *local_14c;
  local_13c = *(undefined4 *)(param_2 + 0xa0);
  local_138 = *(undefined4 *)(param_2 + 0xa4);
  local_134 = *(undefined4 *)(param_2 + 0xa8);
  local_130 = *(undefined4 *)(param_2 + 0xac);
  piVar8 = (int *)std::
                  _Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                  ::operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                                *)&local_13c,0);
  local_144 = piVar8[2];
  local_140 = piVar8[3];
  local_178 = (float)*(int *)(*piVar8 + 8);
  local_14c = (int *)((float)iVar5 - local_174);
  local_148 = (float)*(int *)(*piVar8 + 8) - local_170;
  if (_DAT_08686a04 < local_148 * local_148 + (float)local_14c * (float)local_14c) {
    return 0;
  }
  *(undefined4 *)(param_2 + 8) = 0;
  local_13c = *(undefined4 *)(param_2 + 0xa0);
  local_138 = *(undefined4 *)(param_2 + 0xa4);
  local_134 = *(undefined4 *)(param_2 + 0xa8);
  local_130 = *(undefined4 *)(param_2 + 0xac);
  uVar12 = 0;
  pPVar13 = param_3;
  local_17c = (float)iVar5;
  puVar7 = (undefined4 *)
           std::_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>::
           operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                       *)&local_13c,0);
  local_14c = (int *)*puVar7;
  local_148 = (float)puVar7[1];
  local_144 = puVar7[2];
  local_140 = puVar7[3];
  uVar4 = (**(code **)(*IAIPathfinding::instance + 0x4c))
                    (IAIPathfinding::instance,uVar2,&local_174,&local_17c,0,uVar12,param_3,pPVar13);
  return uVar4;
}

