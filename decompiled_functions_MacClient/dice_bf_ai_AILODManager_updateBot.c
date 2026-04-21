/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILODManager::updateBot
 * Entry: 00736eac
 * Naming: semantic
 */


/* dice::bf::ai::AILODManager::updateBot(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::AILODManager::updateBot(AILODManager *this,Bot *param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar5;
  int iVar6;
  char cVar10;
  undefined8 uVar3;
  ulonglong uVar4;
  float *pfVar7;
  uint uVar8;
  AIObjectPhysical *this_00;
  int iVar9;
  longlong lVar11;
  int *piVar12;
  int *piVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  __tree_node_base *local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  
  lVar11 = (longlong)(int)param_1;
  iVar5 = FUN_007a44cc(this);
  piVar12 = (int *)lVar11;
  dVar17 = 0.0;
  iVar6 = (**(code **)(*piVar12 + 0xc))(lVar11);
  (**(code **)(*piVar12 + 8))(lVar11,2);
  cVar10 = (**(code **)(*piVar12 + 0xbc))(lVar11);
  if (cVar10 != '\0') {
    uVar3 = 0;
    goto LAB_007371d8;
  }
  uVar4 = (**(code **)(*piVar12 + 0xd0))(lVar11);
  if (((uVar4 & 0xffff) == 0) ||
     (puVar2 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ulonglong)*puVar2;
  }
  if (uVar4 == 0) {
    uVar3 = 0;
    goto LAB_007371d8;
  }
  piVar13 = (int *)uVar4;
  piVar1 = (int *)piVar13[8];
  pfVar7 = (float *)(**(code **)(*piVar13 + 0x1c))(uVar4);
  if (iVar6 == 1) {
    dVar15 = 0.949999988079071;
    dVar16 = 1.5750000476837158;
  }
  else if (iVar6 < 1) {
    if (iVar6 < 0) {
LAB_0073700c:
      dVar15 = 1.0;
      dVar16 = 1.4249999523162842;
    }
    else {
      dVar15 = 1.0499999523162842;
      dVar16 = 1.5;
    }
  }
  else {
    if (2 < iVar6) goto LAB_0073700c;
    dVar15 = 1.0;
    dVar16 = 1.4249999523162842;
  }
  if ((piVar13[4] & 4U) != 0) {
    if (uVar4 == 0xffffffffffffffdc) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)piVar13[0xb];
    }
    dVar17 = (double)(**(code **)(*piVar13 + 0x1c))();
  }
  local_60 = *(__tree_node_base **)(iVar5 + 0xc);
  while (local_60 != (__tree_node_base *)(iVar5 + 8)) {
    local_4c = *(float *)(local_60 + 0x14);
    local_50 = *(float *)(local_60 + 0x10);
    local_48 = *(float *)(local_60 + 0x18);
    local_58 = local_4c - pfVar7[1];
    local_5c = local_50 - *pfVar7;
    local_54 = local_48 - pfVar7[2];
    dVar14 = (double)_sqrt((double)(local_54 * local_54 + local_5c * local_5c + local_58 * local_58)
                          );
    dVar14 = (double)(-(float)(dVar17 * (double)*(float *)(iVar5 + 0x24) - (double)(float)dVar14) /
                     *(float *)(local_60 + 0x20));
    if (dVar14 < dVar15) {
      (**(code **)(*piVar12 + 8))(lVar11,0);
      if (((iVar6 != 0) && (uVar8 = (**(code **)(*piVar1 + 0xc0))(piVar1), (uVar8 & 4) == 4)) &&
         (uVar8 = (**(code **)(*piVar1 + 0xc0))(piVar1), (uVar8 & 2) == 2)) {
        this_00 = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))(piVar1,1);
        cVar10 = AIObjectPhysical::hasPhysicsEnabled(this_00);
        if (cVar10 == '\0') {
          iVar5 = (**(code **)(*piVar12 + 0xd8))(lVar11);
          AIObjectPhysical::enablePhysics(this_00,iVar5);
        }
      }
      break;
    }
    iVar9 = (**(code **)(*piVar12 + 0xc))(lVar11);
    if ((1 < iVar9) && (dVar14 < dVar16)) {
      (**(code **)(*piVar12 + 8))(lVar11,1);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_60);
  }
  uVar3 = 1;
LAB_007371d8:
  FUN_007a4518(uVar3);
  return;
}


