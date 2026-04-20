/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativeRotationModifier::createOrientationVB
 * Entry: 001ec828
 * Naming: semantic
 */


/* dice::ref2::tool::RelativeRotationModifier::createOrientationVB() */

void dice::ref2::tool::RelativeRotationModifier::createOrientationVB(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 *puVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  int local_150;
  string asStack_14c [12];
  string asStack_140 [12];
  float local_134;
  float local_130;
  float local_12c;
  int local_128 [8];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  float local_e8 [10];
  undefined4 local_c0;
  uint uStack_bc;
  
  puVar2 = (undefined4 *)FUN_007a44a0();
  dVar20 = 1000.0;
  dVar21 = -1000.0;
  local_e8[0] = 1.0;
  puVar9 = &local_108;
  local_e8[1] = 0.0;
  dVar17 = 4503601774854144.0;
  iVar8 = 0;
  local_e8[2] = 0.0;
  dVar18 = 6.283185307179586;
  local_e8[3] = 0.0;
  dVar19 = 63.0;
  local_e8[4] = 1.0;
  local_e8[5] = 0.0;
  local_e8[6] = 0.0;
  local_e8[7] = 0.0;
  local_e8[8] = 1.0;
  local_128[0] = 1;
  local_128[1] = 2;
  local_128[2] = 2;
  local_128[3] = 0;
  local_128[4] = 0;
  local_128[5] = 1;
  local_128[6] = 0;
  local_128[7] = 1;
  local_108 = 0xffff0000ff00ff00;
  local_100 = 0xff0000ffff00ffff;
  local_f8 = 0xffffff00ffffff00;
  local_f0 = 0xffffff00ffffff00;
  do {
    std::string::string(asStack_14c,"");
    std::string::string(asStack_140,"");
    (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_14c,0,0,asStack_140);
    std::string::~string(asStack_140);
    std::string::~string(asStack_14c);
    iVar4 = 0;
    puVar6 = puVar2;
    do {
      uVar3 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x41,0x40);
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = uVar3;
    } while (iVar4 < 4);
    (**(code **)(*rend::renderer + 0x18))();
    piVar10 = local_128;
    iVar4 = 0;
    puVar11 = puVar9;
    puVar6 = puVar2;
    do {
      (**(code **)(*(int *)puVar6[1] + 0xc))((int *)puVar6[1],&local_150,0,0x400);
      iVar5 = piVar10[1];
      iVar1 = *piVar10;
      dVar22 = (double)local_e8[iVar5 * 3 + 2];
      dVar23 = (double)local_e8[iVar5 * 3 + 1];
      dVar24 = (double)local_e8[iVar5 * 3];
      dVar25 = (double)local_e8[iVar1 * 3 + 2];
      uVar7 = 0;
      dVar26 = (double)local_e8[iVar1 * 3 + 1];
      iVar5 = 0;
      dVar27 = (double)local_e8[iVar1 * 3];
      do {
        uStack_bc = uVar7 ^ 0x80000000;
        local_c0 = 0x43300000;
        dVar13 = (double)(float)((dVar18 * (double)(float)((double)CONCAT44(0x43300000,uStack_bc) -
                                                          dVar17)) / dVar19);
        dVar12 = dVar20;
        if ((dVar13 <= dVar20) && (dVar12 = dVar13, dVar13 < dVar21)) {
          dVar12 = dVar21;
        }
        dVar12 = (double)_sin(dVar12);
        dVar12 = (double)(float)dVar12;
        dVar16 = (double)(float)(dVar22 * dVar12);
        dVar15 = (double)(float)(dVar23 * dVar12);
        dVar14 = (double)(float)(dVar24 * dVar12);
        dVar12 = dVar20;
        if ((dVar13 <= dVar20) && (dVar12 = dVar13, dVar13 < dVar21)) {
          dVar12 = dVar21;
        }
        dVar12 = (double)_cos(dVar12);
        dVar12 = (double)(float)dVar12;
        uVar7 = uVar7 + 1;
        local_134 = (float)(dVar27 * dVar12);
        local_130 = (float)(dVar26 * dVar12);
        local_12c = (float)(dVar25 * dVar12);
        *(float *)(iVar5 + local_150) = (float)((double)local_134 + dVar14);
        *(float *)(local_150 + iVar5 + 4) = (float)((double)local_130 + dVar15);
        *(float *)(local_150 + iVar5 + 8) = (float)((double)local_12c + dVar16);
        iVar1 = local_150 + iVar5;
        iVar5 = iVar5 + 0x10;
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)puVar11;
      } while ((int)uVar7 < 0x40);
      (**(code **)(*(int *)puVar6[1] + 0x10))((int *)puVar6[1],1);
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 1;
      piVar10 = piVar10 + 2;
      puVar11 = (undefined8 *)((int)puVar11 + 4);
    } while (iVar4 < 4);
    iVar8 = iVar8 + 1;
    puVar2 = puVar2 + 4;
    puVar9 = puVar9 + 2;
  } while (iVar8 < 2);
  FUN_007a44ec();
  return;
}


