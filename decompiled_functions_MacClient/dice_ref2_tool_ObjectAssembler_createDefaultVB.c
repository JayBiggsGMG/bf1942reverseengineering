/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::createDefaultVB
 * Entry: 001e7bfc
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::createDefaultVB() */

void __thiscall dice::ref2::tool::ObjectAssembler::createDefaultVB(ObjectAssembler *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar5;
  ulonglong uVar4;
  float *pfVar6;
  int iVar7;
  ObjectAssembler *pOVar8;
  double *pdVar9;
  int iVar10;
  longlong lVar11;
  double dVar12;
  int local_a0 [2];
  double local_98;
  string asStack_90 [12];
  string asStack_84 [12];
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
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  std::string::string(asStack_90,"");
  std::string::string(asStack_84,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_90,0,0,asStack_84);
  std::string::~string(asStack_84);
  std::string::~string(asStack_90);
  iVar10 = 0;
  pOVar8 = this;
  do {
    uVar5 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x41,0x30);
    iVar10 = iVar10 + 1;
    *(undefined4 *)(pOVar8 + 8) = uVar5;
    pOVar8 = pOVar8 + 4;
  } while (iVar10 < 2);
  (**(code **)(*rend::renderer + 0x18))();
  dVar12 = 0.800000011920929;
  iVar10 = 0;
  local_98 = -NAN;
  pdVar9 = &local_98;
  do {
    (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),local_a0,0,0x300);
    lVar11 = 8;
    uVar4 = 0;
    bVar1 = false;
    iVar2 = 0;
    iVar3 = 0;
    do {
      if (bVar1) {
        local_78 = 1.0;
      }
      else {
        local_78 = -1.0;
      }
      if ((uVar4 & 2) == 0) {
        local_74 = -1.0;
      }
      else {
        local_74 = 1.0;
      }
      if ((uVar4 & 4) == 0) {
        local_70 = -1.0;
      }
      else {
        local_70 = 1.0;
      }
      local_6c = (float)(dVar12 * (double)local_78);
      local_50 = (float)(dVar12 * (double)local_74);
      pfVar6 = (float *)(local_a0[0] + iVar2);
      local_34 = (float)(dVar12 * (double)local_70);
      iVar2 = iVar2 + 0x60;
      *pfVar6 = local_78;
      uVar4 = uVar4 + 1;
      bVar1 = (bool)(bVar1 ^ 1);
      pfVar6[1] = local_74;
      pfVar6[2] = local_70;
      iVar7 = local_a0[0] + iVar3;
      *(float *)(iVar7 + 0x10) = local_6c;
      *(float *)(iVar7 + 0x14) = local_74;
      *(float *)(iVar7 + 0x18) = local_70;
      iVar7 = local_a0[0] + iVar3;
      *(float *)(iVar7 + 0x20) = local_78;
      *(float *)(iVar7 + 0x24) = local_74;
      *(float *)(iVar7 + 0x28) = local_70;
      iVar7 = local_a0[0] + iVar3;
      *(float *)(iVar7 + 0x30) = local_78;
      *(float *)(iVar7 + 0x34) = local_50;
      *(float *)(iVar7 + 0x38) = local_70;
      iVar7 = local_a0[0] + iVar3;
      *(float *)(iVar7 + 0x40) = local_78;
      *(float *)(iVar7 + 0x44) = local_74;
      *(float *)(iVar7 + 0x48) = local_70;
      iVar7 = local_a0[0] + iVar3;
      iVar3 = iVar3 + 0x60;
      *(float *)(iVar7 + 0x50) = local_78;
      *(float *)(iVar7 + 0x54) = local_74;
      *(float *)(iVar7 + 0x58) = local_34;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    iVar2 = 0;
    lVar11 = 3;
    do {
      *(undefined4 *)(local_a0[0] + iVar2 + 0xc) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar2 + 0x1c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar2 + 0x2c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar2 + 0x3c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar2 + 0x4c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar2 + 0x5c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar2 + 0x6c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar2 + 0x7c) = *(undefined4 *)pdVar9;
      iVar3 = iVar2 + 0x80;
      *(undefined4 *)(local_a0[0] + iVar3 + 0xc) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar3 + 0x1c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar3 + 0x2c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar3 + 0x3c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar3 + 0x4c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar3 + 0x5c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar3 + 0x6c) = *(undefined4 *)pdVar9;
      *(undefined4 *)(local_a0[0] + iVar3 + 0x7c) = *(undefined4 *)pdVar9;
      iVar2 = iVar2 + 0x100;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    local_68 = local_74;
    local_64 = local_70;
    local_60 = local_78;
    local_5c = local_74;
    local_58 = local_70;
    local_54 = local_78;
    local_4c = local_70;
    local_48 = local_78;
    local_44 = local_74;
    local_40 = local_70;
    local_3c = local_78;
    local_38 = local_74;
    (**(code **)(**(int **)(this + 8) + 0x10))(*(int **)(this + 8),1);
    iVar10 = iVar10 + 1;
    this = this + 4;
    pdVar9 = (double *)((int)pdVar9 + 4);
  } while (iVar10 < 2);
  return;
}


