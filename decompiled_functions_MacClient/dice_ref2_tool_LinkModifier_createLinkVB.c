/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::LinkModifier::createLinkVB
 * Entry: 001d2a60
 * Naming: semantic
 */


/* dice::ref2::tool::LinkModifier::createLinkVB() */

void __thiscall dice::ref2::tool::LinkModifier::createLinkVB(LinkModifier *this)

{
  undefined4 uVar1;
  LinkModifier *pLVar2;
  double *pdVar3;
  int iVar4;
  float *local_c0 [2];
  double local_b8;
  string asStack_b0 [12];
  string asStack_a4 [12];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  
  std::string::string(asStack_b0,"");
  std::string::string(asStack_a4,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_b0,0,0,asStack_a4);
  std::string::~string(asStack_a4);
  std::string::~string(asStack_b0);
  iVar4 = 0;
  pLVar2 = this;
  do {
    uVar1 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x41,5);
    iVar4 = iVar4 + 1;
    pLVar2 = pLVar2 + 4;
    *(undefined4 *)pLVar2 = uVar1;
  } while (iVar4 < 2);
  (**(code **)(*rend::renderer + 0x18))();
  local_94 = 1.0;
  local_98 = 1.0;
  pdVar3 = &local_b8;
  local_90 = 0.0;
  iVar4 = 0;
  local_8c = -1.0;
  local_88 = 1.0;
  local_84 = 0.0;
  local_80 = -1.0;
  local_7c = -1.0;
  local_78 = 0.0;
  local_74 = 1.0;
  local_70 = -1.0;
  local_6c = 0.0;
  local_68 = 1.0;
  local_64 = 1.0;
  local_60 = 0.0;
  local_b8 = -NAN;
  do {
    (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),local_c0,0,0x50);
    *local_c0[0] = 1.0;
    local_c0[0][1] = 1.0;
    local_c0[0][2] = 0.0;
    local_c0[0][3] = *(float *)pdVar3;
    local_c0[0][4] = -1.0;
    local_c0[0][5] = 1.0;
    local_c0[0][6] = 0.0;
    local_c0[0][7] = *(float *)pdVar3;
    local_c0[0][8] = -1.0;
    local_c0[0][9] = -1.0;
    local_c0[0][10] = 0.0;
    local_c0[0][0xb] = *(float *)pdVar3;
    local_c0[0][0xc] = 1.0;
    local_c0[0][0xd] = -1.0;
    local_c0[0][0xe] = 0.0;
    local_c0[0][0xf] = *(float *)pdVar3;
    local_c0[0][0x10] = 1.0;
    local_c0[0][0x11] = 1.0;
    local_c0[0][0x12] = 0.0;
    local_c0[0][0x13] = *(float *)pdVar3;
    (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),1);
    iVar4 = iVar4 + 1;
    this = this + 4;
    pdVar3 = (double *)((int)pdVar3 + 4);
  } while (iVar4 < 2);
  return;
}


