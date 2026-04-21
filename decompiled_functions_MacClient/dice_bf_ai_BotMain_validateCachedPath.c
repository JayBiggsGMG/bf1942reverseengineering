/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::validateCachedPath
 * Entry: 00701c14
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::validateCachedPath(dice::bf::ai::BotMain::Path*, dice::bf::ai::MapPos
   const&, dice::ref2::Pos3 const&) */

undefined8 dice::bf::ai::BotMain::validateCachedPath(Path *param_1,MapPos *param_2,Pos3 *param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  int *piVar7;
  longlong lVar8;
  int iVar10;
  char cVar12;
  float *pfVar11;
  undefined8 uVar9;
  ulonglong uVar13;
  double dVar14;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  
  piVar7 = IAIPathfinding::instance;
  if (*(int *)(param_2 + 0xc) == 3) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0xa0);
  if (((uVar1 & 0xffff) == 0) ||
     (puVar4 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
    uVar13 = 0;
  }
  else {
    uVar13 = (ulonglong)*puVar4;
  }
  if (uVar13 == 0) {
    return 0;
  }
  if (uVar13 == 0xffffffffffffffdc) {
    iVar10 = 0;
  }
  else {
    iVar10 = ((int *)uVar13)[0xb];
  }
  if (iVar10 == 0) {
    return 0;
  }
  piVar2 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
  iVar10 = (**(code **)(*piVar2 + 0x98))(piVar2,2);
  bVar6 = false;
  uVar3 = *(undefined4 *)(*(int *)(iVar10 + 0x14) + 4);
  if ((*(int *)(param_2 + 0x28) == *(int *)param_3) &&
     (*(int *)(param_2 + 0x30) == *(int *)(param_3 + 8))) {
    bVar6 = true;
  }
  if ((!bVar6) &&
     (cVar12 = (**(code **)(*piVar7 + 0x6c))(piVar7,uVar3,param_3,(longlong)(int)param_2 + 0x28),
     cVar12 == '\0')) {
    return 0;
  }
  iVar10 = *(int *)(param_2 + 0xc);
  if (iVar10 == 1) {
    if ((!bVar6) && (*(int *)(param_2 + 0x84) == 0)) {
      return 0;
    }
  }
  else {
    if (iVar10 < 1) {
      if (-1 < iVar10) {
        return 1;
      }
      goto LAB_00701db0;
    }
    if (2 < iVar10) goto LAB_00701db0;
  }
  if (!bVar6) {
    return 0;
  }
LAB_00701db0:
  pfVar11 = (float *)(**(code **)(*(int *)uVar13 + 0x1c))(uVar13);
  local_70 = *pfVar11;
  local_6c = pfVar11[2];
  local_54 = pfVar11[1];
  dVar14 = (double)local_6c;
  local_68 = local_70;
  local_64 = local_6c;
  local_58 = local_70;
  local_50 = local_6c;
  cVar12 = (**(code **)(*piVar7 + 0x78))(piVar7,uVar3,&local_70);
  if (cVar12 == '\0') {
    uVar9 = 0;
  }
  else {
    local_7c = (float)dVar14;
    local_80 = local_58;
    uVar1 = *(uint *)(param_2 + 0x98);
    uVar13 = (ulonglong)uVar1 * 0x86186187 >> 0x20;
    local_40 = 0x43300000;
    local_48 = 0x43300000;
    lVar8 = ((uVar1 - uVar13 << 0x20) >> 0x21) + uVar13;
    uVar13 = (ulonglong)*(uint *)(param_2 + 0x90) + ((ulonglong)(lVar8 << 0x20) >> 0x25);
    iVar5 = (uVar1 + ((uint)lVar8 >> 5) * -0x2a) * 0xc;
    iVar10 = *(int *)(*(int *)(param_2 + 0x94) +
                     (int)((uVar13 - (longlong)
                                     (int)((uVar13 & 0xffffffff) /
                                          (ulonglong)*(uint *)(param_2 + 0x88)) *
                                     (longlong)(int)*(uint *)(param_2 + 0x88) & 0xffffffff) << 2));
    uStack_44 = *(uint *)(iVar10 + iVar5) ^ 0x80000000;
    uStack_3c = *(uint *)(iVar10 + iVar5 + 8) ^ 0x80000000;
    local_78 = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
    local_74 = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
    local_60 = local_78 - local_58;
    local_5c = (float)((double)local_74 - dVar14);
    if (local_60 * local_60 + local_5c * local_5c <= 64.0) {
      *(undefined4 *)(param_2 + 8) = 0;
      uVar9 = (**(code **)(*IAIPathfinding::instance + 0x4c))
                        (IAIPathfinding::instance,uVar3,&local_80,&local_78,0);
    }
    else {
      uVar9 = 0;
    }
  }
  return uVar9;
}


