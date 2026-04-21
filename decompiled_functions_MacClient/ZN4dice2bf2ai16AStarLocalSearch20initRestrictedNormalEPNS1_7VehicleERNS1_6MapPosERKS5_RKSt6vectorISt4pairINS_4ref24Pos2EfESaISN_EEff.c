/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai16AStarLocalSearch20initRestrictedNormalEPNS1_7VehicleERNS1_6MapPosERKS5_RKSt6vectorISt4pairINS_4ref24Pos2EfESaISN_EEff
 * Entry: 0064ac98
 * Naming: semantic
 */


void __ZN4dice2bf2ai16AStarLocalSearch20initRestrictedNormalEPNS1_7VehicleERNS1_6MapPosERKS5_RKSt6vectorISt4pairINS_4ref24Pos2EfESaISN_EEff
               (undefined8 param_1,double param_2,undefined8 param_3,int param_4,undefined4 *param_5
               ,undefined4 *param_6,vector *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  ulonglong uVar6;
  AStarLocalSearch *this;
  int iVar8;
  int iVar9;
  char cVar10;
  undefined8 uVar7;
  float *pfVar11;
  float *pfVar12;
  double extraout_f1;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  uint local_80;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  
  this = (AStarLocalSearch *)FUN_007a44cc();
  *(undefined4 *)(this + 0x9c) = 1;
  dVar17 = extraout_f1;
  dVar13 = (double)_floor();
  local_68 = (longlong)(int)dVar13;
  *(int *)(this + 4) = (int)dVar13;
  dVar13 = (double)_floor((double)(float)(dVar17 * 1.4142099618911743));
  local_58 = (longlong)(int)param_2;
  local_60 = (longlong)(int)dVar13;
  uVar1 = *param_6;
  uVar2 = param_6[1];
  uVar3 = param_6[2];
  bVar4 = false;
  *(int *)(this + 0x5c) = (int)dVar13;
  *(int *)(this + 0x18) = param_4;
  *(int *)(this + 0x10) =
       (1 << (*(int *)(&DAT_0000c4a8 + param_4) - *(int *)(&DAT_0000c4a4 + param_4) & 0x3fU)) << 2;
  *(undefined4 *)(this + 0x14) = 0x3ffe;
  *(undefined4 *)(this + 0x1c) = *param_5;
  *(undefined4 *)(this + 0x20) = param_5[1];
  *(undefined4 *)(this + 0x24) = param_5[2];
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(this + 0x2c) = uVar2;
  *(undefined4 *)(this + 0x30) = uVar3;
  *(undefined4 *)(this + 0x34) = uVar1;
  *(undefined4 *)(this + 0x38) = uVar2;
  *(undefined4 *)(this + 0x3c) = uVar3;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0x400;
  this[0xa0] = (AStarLocalSearch)0x0;
  *(int *)(this + 0x54) = (int)param_2;
  if (*(int *)(this + 0xb8) != 0) {
    *(undefined4 *)(this + 0xb8) = 0;
  }
  dVar16 = 1.4142099618911743;
  pfVar12 = *(float **)param_7;
  dVar13 = 0.5;
  dVar15 = 0.0;
  pfVar11 = pfVar12 + *(int *)(param_7 + 4) * 3;
  do {
    if (pfVar12 == pfVar11) {
      if ((bVar4) &&
         (cVar10 = dice::bf::ai::AStarLocalSearch::resolveStartPositionAgainstConstraints
                             (this,param_7), cVar10 != '\0')) {
        *param_5 = *(undefined4 *)(this + 0x1c);
        param_5[1] = *(undefined4 *)(this + 0x20);
        param_5[2] = *(undefined4 *)(this + 0x24);
      }
      uVar7 = 1;
LAB_0064afdc:
      FUN_007a4518(uVar7);
      return;
    }
    local_78 = (int)(dVar13 + (double)*pfVar12);
    local_58 = (longlong)local_78;
    local_74 = (int)(dVar13 + (double)pfVar12[1]);
    local_60 = (longlong)local_74;
    dVar14 = (double)_floor((double)(float)((double)pfVar12[2] - dVar17));
    if (dVar15 < (double)(float)dVar14) {
      local_70 = (int)dVar14;
      local_58 = (longlong)local_70;
      dVar14 = (double)_floor((double)(float)(dVar16 * (double)(float)((double)pfVar12[2] - dVar17))
                             );
      iVar5 = local_70;
      local_6c = (uint)dVar14;
      local_60 = (longlong)(int)local_6c;
      iVar8 = _abs(local_78 - *(int *)(this + 0x28));
      if (iVar8 < iVar5) {
        iVar9 = _abs(local_74 - *(int *)(this + 0x30));
        if (iVar5 <= iVar9) goto LAB_0064aea4;
        uVar6 = (ulonglong)local_6c ^ (longlong)iVar8 + (longlong)iVar9;
        uVar6 = ((longlong)((int)uVar6 >> 1) - (uVar6 & local_6c) << 0x20) >> 0x3f;
      }
      else {
LAB_0064aea4:
        uVar6 = 0;
      }
      if (uVar6 != 0) {
        uVar7 = 0;
        goto LAB_0064afdc;
      }
    }
    dVar14 = (double)_floor((double)pfVar12[2]);
    local_70 = (int)dVar14;
    local_58 = (longlong)local_70;
    dVar14 = (double)_floor((double)(float)(dVar16 * (double)pfVar12[2]));
    local_80 = local_80 & 0xffffff;
    local_6c = (uint)dVar14;
    local_60 = (longlong)(int)local_6c;
    std::
    __vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
    ::push_back(this + 0xb4,&local_78,local_80);
    iVar5 = local_70;
    if (!bVar4) {
      iVar8 = _abs(local_78 - *(int *)(this + 0x1c));
      if (iVar8 < iVar5) {
        iVar9 = _abs(local_74 - *(int *)(this + 0x24));
        if (iVar5 <= iVar9) goto LAB_0064af68;
        uVar6 = (ulonglong)local_6c ^ (longlong)iVar8 + (longlong)iVar9;
        uVar6 = ((longlong)((int)uVar6 >> 1) - (uVar6 & local_6c) << 0x20) >> 0x3f;
      }
      else {
LAB_0064af68:
        uVar6 = 0;
      }
      if (uVar6 != 0) {
        bVar4 = true;
      }
    }
    pfVar12 = pfVar12 + 3;
  } while( true );
}


