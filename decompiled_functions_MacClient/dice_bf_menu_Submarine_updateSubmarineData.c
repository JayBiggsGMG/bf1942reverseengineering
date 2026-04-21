/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Submarine::updateSubmarineData
 * Entry: 0046207c
 * Naming: semantic
 */


/* dice::bf::menu::Submarine::updateSubmarineData(dice::ref2::world::IPlayerObject*,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::menu::Submarine::updateSubmarineData(Submarine *this,IPlayerObject *param_1,Vec3 *param_2)

{
  Submarine *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auStack_188 [4];
  float local_184;
  int local_180;
  int local_17c;
  int local_178;
  float local_174;
  float local_170;
  float local_16c;
  int local_168;
  int *local_164;
  int *local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  float *local_134;
  float *local_130;
  float local_12c;
  int local_128;
  int *local_124;
  int local_120;
  int local_11c;
  float *local_118;
  float *local_114;
  int *local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  float local_ec [2];
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  uint uStack_cc;
  undefined4 local_c8;
  uint uStack_c4;
  longlong local_c0;
  
  lVar4 = (longlong)(int)param_1;
  this_00 = (Submarine *)FUN_007a44a4(this);
  piVar5 = (int *)lVar4;
  local_d0 = 0x43300000;
  local_c8 = 0x43300000;
  piVar1 = (int *)(**(code **)(*piVar5 + 8))(lVar4,&DAT_0000c4c5);
  if (piVar1 != (int *)0x0) {
    piVar1 = piVar1 + -0x43;
  }
  local_158 = (**(code **)(*piVar5 + 0x38))(lVar4);
  local_180 = local_158 + 0x20;
  local_108 = *(float *)(local_158 + 0x24);
  local_104 = *(float *)(local_158 + 0x28);
  local_14c = local_180;
  local_148 = local_180;
  local_17c = (**(code **)(*piVar5 + 0x38))(lVar4);
  local_fc = *(float *)(local_17c + 4);
  local_f8 = *(float *)(local_17c + 8);
  local_154 = local_17c;
  local_144 = local_17c;
  local_140 = local_17c;
  local_150 = (**(code **)(*piVar5 + 0x38))(lVar4);
  local_178 = local_150 + 0x30;
  local_f0 = *(undefined4 *)(local_150 + 0x34);
  local_134 = &local_e4;
  local_130 = &local_d8;
  local_ec[0] = *(float *)(local_150 + 0x38);
  local_e4 = local_108;
  local_d8 = 0.0;
  local_e0 = local_104;
  local_d4 = local_104;
  local_12c = local_104 * local_104 + local_10c * local_10c + local_108 * 0.0;
  dVar11 = (double)(local_108 / local_12c);
  if (dVar11 <= 1.0) {
    if (dVar11 < -1.0) {
      dVar11 = -1.0;
    }
  }
  else {
    dVar11 = 1.0;
  }
  local_13c = local_178;
  local_138 = local_178;
  dVar11 = (double)_asin(dVar11);
  local_174 = (float)dVar11;
  *(float *)(this_00 + 0xc) = local_174;
  local_16c = *(float *)((int)param_2 + 8) * local_104 +
              *(float *)param_2 * local_10c + *(float *)((int)param_2 + 4) * local_108;
  local_170 = -(*(float *)((int)param_2 + 8) * local_f8 +
               *(float *)param_2 * local_100 + *(float *)((int)param_2 + 4) * local_fc);
  dVar11 = (double)_atan2((double)local_170,(double)local_16c);
  iVar6 = 0;
  *(float *)(this_00 + 0x10) = -(float)dVar11;
  local_164 = (int *)(**(code **)(*piVar1 + 0x74))(piVar1);
  if (local_164 == (int *)0x0) {
    local_168 = 0;
    iVar3 = local_168;
  }
  else {
    iVar3 = (**(code **)(*local_164 + 8))(local_164,&DAT_0000c378);
    local_168 = iVar3;
    local_128 = iVar3;
  }
  do {
    if (iVar3 == 0) {
LAB_004623d8:
      if (iVar6 == 0) {
        *(float *)(this_00 + 0x20) = 0.0;
      }
      else {
        *(float *)(this_00 + 0x20) = -*(float *)(iVar6 + 0xa0);
      }
      (**(code **)(*(int *)this_00 + 0x14))(this_00);
      dVar11 = (double)(**(code **)(*piVar1 + 0x170))(piVar1);
      local_118 = local_ec;
      local_114 = &local_f4;
      dVar7 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                ((double)local_f4,(double)local_ec[0]);
      dVar8 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))
                                ((double)local_f4,(double)local_ec[0]);
      dVar9 = (double)((float)dVar8 - (float)dVar7);
      iVar6 = (int)((float)dVar8 - (float)dVar7);
      local_c0 = (longlong)iVar6;
      *(int *)(this_00 + 0x24) = iVar6;
      dVar7 = (double)(**(code **)(*piVar1 + 0x174))(piVar1);
      dVar8 = (double)(**(code **)(*piVar1 + 0x178))(piVar1);
      if (dVar8 == -1.0) {
        uStack_cc = *(uint *)(this_00 + 0x24) ^ 0x80000000;
        dVar8 = (double)(float)((double)(CONCAT44(local_d0,*(uint *)(this_00 + 0x24)) ^ 0x80000000)
                               - 4503601774854144.0);
      }
      (**(code **)(*piVar1 + 0x17c))(piVar1,auStack_188,&local_184);
      if ((double)local_184 < dVar7) {
        this_00[9] = (Submarine)0x0;
      }
      else {
        this_00[9] = (Submarine)0x1;
      }
      if (dVar7 <= (double)local_184) {
        if ((this_00[0x2c] != (Submarine)0x0) &&
           (0.5 < (float)((double)*(float *)(this_00 + 0x30) - dVar7))) {
          this_00[0x2c] = (Submarine)0x0;
          Setup::setFullscreenMap(setup,0);
        }
      }
      else {
        if (this_00[0x2c] == (Submarine)0x0) {
          *(float *)(this_00 + 0x30) = (float)dVar7;
        }
        this_00[0x2c] = (Submarine)0x1;
      }
      if ((double)*(float *)(this_00 + 0x20) <=
          ((double)(CONCAT44(local_c8,*(undefined4 *)(this_00 + 0x24)) ^ 0x80000000) -
          4503601774854144.0) * 0.75) {
        dVar10 = (double)*(float *)(this_00 + 0x20);
      }
      else {
        uStack_cc = *(uint *)(this_00 + 0x24) ^ 0x80000000;
        dVar10 = ((double)(CONCAT44(local_d0,*(uint *)(this_00 + 0x24)) ^ 0x80000000) -
                 4503601774854144.0) * 0.75;
      }
      *(float *)(this_00 + 0x20) = (float)dVar10;
      uStack_c4 = *(uint *)(this_00 + 0x24) ^ 0x80000000;
      if ((double)(float)((double)(CONCAT44(local_c8,*(uint *)(this_00 + 0x24)) ^ 0x80000000) -
                         4503601774854144.0) < dVar8) {
        dVar8 = 9999.0;
      }
      piVar1 = (int *)piVar1[0x13];
      local_110 = piVar1;
      if (piVar1 != (int *)0x0) {
        dVar10 = (double)(**(code **)(*piVar1 + 0x1c8))(piVar1);
        dVar7 = (double)(float)(dVar7 - dVar10);
        dVar10 = (double)(**(code **)(*piVar1 + 0x1c8))(piVar1);
        dVar8 = (double)(float)(dVar8 - dVar10);
        dVar10 = (double)(**(code **)(*piVar1 + 0x1d0))(piVar1);
        *(float *)(this_00 + 0x10) = (float)((double)*(float *)(this_00 + 0x10) - dVar10);
      }
      if (dVar7 < 0.0) {
        dVar7 = 0.0;
      }
      local_c0 = (longlong)(int)(dVar11 * 100.0);
      setSubValues(this_00,(int)(dVar11 * 100.0),(float)dVar7,(float)dVar8,(float)dVar9);
      FUN_007a44f0();
      return;
    }
    local_124 = *(int **)(iVar3 + 0x4c);
    iVar2 = (**(code **)(*local_124 + 0xc))();
    if (iVar2 == 0x9478) {
      iVar6 = *(int *)(iVar3 + 0x60);
      local_120 = iVar6;
      goto LAB_004623d8;
    }
    local_160 = *(int **)(iVar3 + 0x54);
    if (local_160 == (int *)0x0) {
      local_15c = 0;
      iVar3 = local_15c;
    }
    else {
      iVar3 = (**(code **)(*local_160 + 8))(local_160,&DAT_0000c378);
      local_15c = iVar3;
      local_11c = iVar3;
    }
  } while( true );
}


