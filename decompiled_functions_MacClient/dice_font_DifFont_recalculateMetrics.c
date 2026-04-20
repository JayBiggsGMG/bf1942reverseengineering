/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::recalculateMetrics
 * Entry: 0033b984
 * Naming: semantic
 */


/* dice::font::DifFont::recalculateMetrics(float, float) */

void dice::font::DifFont::recalculateMetrics(float param_1,float param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  pair *ppVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  __tree_node_base *local_a0 [2];
  undefined4 local_98;
  uint uStack_94;
  
  dVar10 = (double)param_2;
  iVar6 = FUN_007a44ac((double)param_1);
  local_a0[0] = *(__tree_node_base **)(iVar6 + 8);
  dVar13 = 0.5;
  dVar14 = 1.0;
  dVar15 = 4503601774854144.0;
  dVar16 = 0.0;
  dVar17 = extraout_f1;
  while (local_a0[0] != (__tree_node_base *)(iVar6 + 4)) {
    iVar5 = *(int *)(local_a0[0] + 0x10);
    dVar19 = (double)*(float *)(iVar5 + 8);
    dVar12 = (double)(float)((double)*(float *)(iVar5 + 4) * dVar17);
    dVar20 = (double)*(float *)(iVar5 + 0xc);
    uVar1 = *(undefined2 *)(iVar5 + 0x10);
    uVar2 = *(ushort *)(iVar5 + 0x12);
    uVar3 = *(undefined2 *)(iVar5 + 0x14);
    uVar4 = *(ushort *)(iVar5 + 0x16);
    dVar11 = (double)*(float *)(iVar5 + 0x18);
    dVar9 = (double)_fmod(dVar12,1.0);
    if (dVar9 < dVar13) {
      dVar9 = (double)_floor(dVar12);
      dVar9 = dVar10 * (double)(float)dVar9;
    }
    else {
      dVar9 = (double)_floor((double)(float)(dVar14 + dVar12));
      dVar9 = dVar10 * (double)(float)dVar9;
    }
    dVar18 = (double)(float)dVar9;
    dVar12 = (double)(float)(dVar19 * dVar17);
    dVar9 = (double)_fmod(dVar12,1.0);
    if (dVar9 < dVar13) {
      dVar9 = (double)_floor(dVar12);
      dVar9 = dVar10 * (double)(float)dVar9;
    }
    else {
      dVar9 = (double)_floor((double)(float)(dVar14 + dVar12));
      dVar9 = dVar10 * (double)(float)dVar9;
    }
    dVar19 = (double)(float)dVar9;
    dVar12 = (double)(float)(dVar20 * dVar17);
    dVar9 = (double)_fmod(dVar12,1.0);
    if (dVar9 < dVar13) {
      dVar9 = (double)_floor(dVar12);
      dVar9 = dVar10 * (double)(float)dVar9;
    }
    else {
      dVar9 = (double)_floor((double)(float)(dVar14 + dVar12));
      dVar9 = dVar10 * (double)(float)dVar9;
    }
    dVar12 = (double)(float)dVar9;
    dVar11 = (double)(float)(dVar11 * dVar17);
    dVar9 = (double)_fmod(dVar11,1.0);
    if (dVar9 < dVar13) {
      dVar9 = (double)_floor(dVar11);
      dVar9 = dVar10 * (double)(float)dVar9;
    }
    else {
      dVar9 = (double)_floor((double)(float)(dVar14 + dVar11));
      dVar9 = dVar10 * (double)(float)dVar9;
    }
    dVar11 = (double)(float)dVar9;
    local_98 = 0x43300000;
    uStack_94 = (uint)uVar4 - (uint)uVar2 ^ 0x80000000;
    dVar20 = (double)(float)(dVar17 * (double)(float)((double)CONCAT44(0x43300000,uStack_94) -
                                                     dVar15));
    dVar9 = (double)_fmod(dVar20,1.0);
    if (dVar9 < dVar13) {
      dVar9 = (double)_floor(dVar20);
      dVar9 = dVar10 * (double)(float)dVar9;
    }
    else {
      dVar9 = (double)_floor((double)(float)(dVar14 + dVar20));
      dVar9 = dVar10 * (double)(float)dVar9;
    }
    dVar9 = (double)(float)dVar9;
    if (dVar16 == dVar9) {
      local_98 = 0x43300000;
      uStack_94 = (uint)uVar4 - (uint)uVar2 ^ 0x80000000;
      dVar9 = (double)(float)((double)CONCAT44(0x43300000,uStack_94) - dVar15);
    }
    puVar7 = operator_new(0x20);
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = *(undefined4 *)(local_a0[0] + 0xc);
      puVar7[1] = (float)dVar18;
      puVar7[2] = (float)dVar19;
      puVar7[3] = (float)dVar12;
      *(undefined2 *)(puVar7 + 4) = uVar1;
      *(ushort *)((int)puVar7 + 0x12) = uVar2;
      *(undefined2 *)(puVar7 + 5) = uVar3;
      *(ushort *)((int)puVar7 + 0x16) = uVar4;
      puVar7[6] = (float)dVar11;
      puVar7[7] = (float)dVar9;
    }
    ppVar8 = std::
             __tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
             ::find_or_insert<wchar_t,unsigned_long>
                       ((__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
                         *)(iVar6 + 0xc),(wchar_t *)(local_a0[0] + 0xc));
    *(undefined4 **)(ppVar8 + 4) = puVar7;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_a0);
  }
  FUN_007a44f8();
  return;
}


