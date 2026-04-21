// Original: initPathfinding
// Cleaned: initPathfinding
// Address: 0x08531140


/* dice::bf::ai::BotMain::initPathfinding(dice::bf::ai::BotMain::Path*,
   std::vector<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >&, dice::ref2::Pos3 const&,
   dice::bf::ai::PathCache, float) */

undefined4 __thiscall
dice::bf::ai::BotMain::initPathfinding
          (BotMain *this,MapPos *param_1,int *param_2,float *param_3,undefined4 param_5,
          undefined4 param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  undefined4 extraout_ECX;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined1 in_FPUControlWord;
  undefined8 uVar15;
  float local_194;
  float local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  int local_17c;
  int local_178;
  int local_174;
  float local_16c;
  float local_168;
  float local_164;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  int local_14c;
  int local_148;
  int local_144;
  float local_13c;
  float local_138;
  float local_134;
  
  piVar7 = IAIPathfinding::instance;
  uVar12 = *(uint *)(this + 0x90);
  uVar11 = uVar12 & 0xffff;
  if (uVar11 == 0) {
LAB_08531183:
    iVar10 = 0;
  }
  else {
    uVar12 = uVar12 >> 0x10;
    iVar10 = *informationManager + uVar11 * 8;
    if (*(ushort *)(iVar10 + -2) != uVar12) goto LAB_08531183;
    iVar10 = *(int *)(iVar10 + -8);
  }
  piVar14 = (int *)0x0;
  if (iVar10 != -0x24) {
    piVar14 = *(int **)(iVar10 + 0x2c);
  }
  iVar10 = (**(code **)(**(int **)(piVar14[1] + 0x20) + 0x98))
                     (*(int **)(piVar14[1] + 0x20),2,uVar12,uVar12);
  uVar13 = *(undefined4 *)(*(int *)(iVar10 + 0x14) + 4);
  local_194 = *param_3;
  local_190 = param_3[2];
  cVar9 = (**(code **)(*piVar7 + 0x78))(piVar7,uVar13,&local_194);
  if (cVar9 != '\x01') {
    return 0;
  }
  local_13c = *param_3;
  local_138 = param_3[1];
  local_134 = param_3[2];
  local_14c = (int)ROUND(local_13c * MapPos::mInvScaleX);
  local_148 = (int)ROUND(local_138 * MapPos::mInvScaleY);
  local_144 = (int)ROUND(local_134 * MapPos::mInvScaleZ);
  cVar9 = (**(code **)(*piVar7 + 0x90))(piVar7,uVar13,&local_14c,&local_15c);
  if (cVar9 != '\x01') {
    return 0;
  }
  iVar10 = param_2[1];
  local_13c = *(float *)(iVar10 + -0xc);
  local_138 = *(float *)(iVar10 + -8);
  local_134 = *(float *)(iVar10 + -4);
  local_14c = (int)ROUND(local_13c * MapPos::mInvScaleX);
  local_148 = (int)ROUND(local_138 * MapPos::mInvScaleY);
  local_144 = (int)ROUND(local_134 * MapPos::mInvScaleZ);
  cVar9 = (**(code **)(*piVar7 + 0x70))
                    (piVar7,uVar13,&local_14c,
                     CONCAT22((short)((uint)iVar10 >> 0x10),CONCAT11(0xc,in_FPUControlWord)));
  if ((cVar9 != '\x01') &&
     (cVar9 = (**(code **)(*piVar14 + 0x20))
                        (piVar14,(float *)(iVar10 + -0xc),extraout_ECX,extraout_ECX), cVar9 == '\0')
     ) {
    return 0;
  }
  local_16c = *(float *)(iVar10 + -0xc);
  local_168 = *(float *)(iVar10 + -8);
  local_164 = *(float *)(iVar10 + -4);
  local_17c = (int)ROUND(local_16c * MapPos::mInvScaleX);
  local_178 = (int)ROUND(local_168 * MapPos::mInvScaleY);
  local_174 = (int)ROUND(local_164 * MapPos::mInvScaleZ);
  cVar9 = (**(code **)(*piVar7 + 0x90))(piVar7,uVar13,&local_17c,&local_18c);
  uVar13 = 0;
  if (cVar9 != '\x01') {
    return 0;
  }
  if (((byte)param_1[0xc0] & 4) == 0) {
    uVar15 = validateCachedPath((Path *)this,param_1,(Pos3 *)&local_15c);
    uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((char)uVar15 != '\0') {
      setActiveCache((int)uVar15,this,param_5,piVar14,piVar14);
      fVar5 = param_3[2];
      fVar6 = param_3[1] * MapPos::mInvScaleY;
      *(int *)(param_1 + 0x10) = (int)ROUND(*param_3 * MapPos::mInvScaleX);
      fVar5 = fVar5 * MapPos::mInvScaleZ;
      *(int *)(param_1 + 0x14) = (int)ROUND(fVar6);
      *(int *)(param_1 + 0x18) = (int)ROUND(fVar5);
      *(undefined4 *)(param_1 + 0x28) = local_15c;
      *(undefined4 *)(param_1 + 0x2c) = local_158;
      *(undefined4 *)(param_1 + 0x30) = local_154;
      fVar5 = *param_3;
      *(float *)(param_1 + 0x44) = param_3[2];
      *(float *)(param_1 + 0x40) = fVar5;
      goto LAB_0853170d;
    }
  }
  this[0x168] = (BotMain)0x1;
  if (*(int *)(this + 0x184) != -1) {
    (**(code **)(*piVar7 + 0x60))(piVar7,this + 0x184,uVar13,uVar13);
    *(undefined4 *)(this + 0x184) = 0xffffffff;
  }
  iVar10 = 0;
  puVar4 = *(undefined4 **)(this + 0x1c0);
  *puVar4 = 0;
  setActiveCache(param_5,this,param_5,puVar4,puVar4);
  std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
            ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(param_1 + 0x70));
  std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
            ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(param_1 + 0x98));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  for (uVar12 = 0; fVar6 = MapPos::mInvScaleY, fVar5 = MapPos::mInvScaleX,
      uVar12 < (uint)((param_2[1] - *param_2 >> 2) * -0x55555555); uVar12 = uVar12 + 1) {
    pfVar1 = (float *)(iVar10 + *param_2);
    iVar10 = iVar10 + 0xc;
    local_16c = *pfVar1;
    local_168 = pfVar1[1];
    local_164 = pfVar1[2];
    local_17c = (int)ROUND(local_16c * MapPos::mInvScaleX);
    local_178 = (int)ROUND(local_168 * MapPos::mInvScaleY);
    local_174 = (int)ROUND(local_164 * MapPos::mInvScaleZ);
    std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::push_back
              ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(param_1 + 0x98),
               (MapPos *)&local_17c);
  }
  fVar2 = param_3[2];
  fVar3 = param_3[1] * MapPos::mInvScaleY;
  *(int *)(param_1 + 0x10) = (int)ROUND(*param_3 * MapPos::mInvScaleX);
  fVar8 = MapPos::mInvScaleZ;
  *(int *)(param_1 + 0x14) = (int)ROUND(fVar3);
  *(int *)(param_1 + 0x18) = (int)ROUND(fVar2 * fVar8);
  *(undefined4 *)(param_1 + 0x1c) = local_18c;
  *(undefined4 *)(param_1 + 0x20) = local_188;
  *(undefined4 *)(param_1 + 0x24) = local_184;
  *(undefined4 *)(param_1 + 0x28) = local_15c;
  *(undefined4 *)(param_1 + 0x2c) = local_158;
  *(undefined4 *)(param_1 + 0x30) = local_154;
  iVar10 = param_2[1];
  fVar2 = *(float *)(iVar10 + -0xc);
  fVar3 = *(float *)(iVar10 + -4);
  *(int *)(param_1 + 0x38) = (int)ROUND(*(float *)(iVar10 + -8) * fVar6);
  *(int *)(param_1 + 0x34) = (int)ROUND(fVar2 * fVar5);
  *(int *)(param_1 + 0x3c) = (int)ROUND(fVar3 * fVar8);
  fVar5 = *param_3;
  *(float *)(param_1 + 0x44) = param_3[2];
  *(float *)(param_1 + 0x40) = fVar5;
  *(undefined4 *)(param_1 + 0xc0) = 0;
LAB_0853170d:
  *(undefined4 *)(param_1 + 0x5c) = param_6;
  return 1;
}

