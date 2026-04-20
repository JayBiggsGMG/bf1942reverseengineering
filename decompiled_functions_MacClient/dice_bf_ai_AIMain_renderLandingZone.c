/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::renderLandingZone
 * Entry: 00732ca4
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::renderLandingZone(dice::ref2::fx::IFont*, dice::bf::ai::AILandingZone
   const*, dice::ref2::Pos3 const&) */

void dice::bf::ai::AIMain::renderLandingZone(IFont *param_1,AILandingZone *param_2,Pos3 *param_3)

{
  undefined *puVar1;
  undefined4 *puVar3;
  char cVar6;
  int iVar4;
  ostream *poVar5;
  undefined8 uVar2;
  double dVar7;
  double dVar8;
  float local_140;
  float local_13c;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  string asStack_100 [16];
  undefined **local_f0 [2];
  undefined **local_e8;
  undefined **local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  locale alStack_c8 [8];
  undefined1 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined **local_ac [15];
  longlong local_70;
  undefined4 local_68;
  uint uStack_64;
  longlong local_60;
  undefined4 local_58;
  uint uStack_54;
  
  local_140 = 0.0;
  local_13c = 0.0;
  puVar3 = (undefined4 *)AILandingZone::getMaxCorner((AILandingZone *)param_3);
  local_124 = puVar3[1];
  local_128 = *puVar3;
  puVar3 = (undefined4 *)AILandingZone::getMinCorner();
  local_12c = puVar3[1];
  local_130 = *puVar3;
  ref2::getBoxCentre((Vec2 *)&local_130,(Vec2 *)&local_140,(Vec2 *)&local_128);
  dVar8 = (double)local_13c;
  local_138 = 0;
  dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))((double)local_140,dVar8);
  local_114 = (float)(dVar7 + 45.0);
  local_118 = local_140;
  local_110 = (float)dVar8;
  local_10c = 0.0;
  local_108 = 0.0;
  local_104 = 0.0;
  cVar6 = ref2::rend::TransformUtil::convertWorldPosToScreenPos
                    ((Vec3 *)&local_118,(Vec3 *)&local_10c,ref2::rend::renderView);
  if (cVar6 != '\0') {
    local_70 = (longlong)(int)local_10c;
    local_60 = (longlong)(int)local_108;
    local_68 = 0x43300000;
    uStack_64 = (int)local_10c ^ 0x80000000;
    local_58 = 0x43300000;
    uStack_54 = (int)local_108 ^ 0x80000000;
    local_120 = (float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0);
    local_ac[0] = &PTR__ios_00966b48;
    fStack_11c = (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
    local_138._4_4_ = fStack_11c;
    local_138._0_4_ = local_120;
    std::iostream::iostream((iostream *)local_f0,(streambuf *)&PTR_PTR_0096832c);
    local_e0 = 0;
    local_f0[0] = &PTR__stringstream_00968290;
    local_ac[0] = &PTR__stringstream_009682b8;
    local_e8 = &PTR__stringstream_009682a4;
    local_e4 = &PTR__streambuf_00966b08;
    local_dc = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0;
    local_cc = 0;
    std::locale::locale(alStack_c8);
    local_bc = 0;
    local_e4 = &PTR__stringbuf_00966ac8;
    local_c0 = 0x18;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    iVar4 = AILandingZone::getId((AILandingZone *)param_3);
    poVar5 = (ostream *)std::ostream::operator<<((ostream *)&local_e8,iVar4);
    std::operator<<(poVar5," ");
    uVar2 = AILandingZone::getName((AILandingZone *)param_3);
    std::operator<<((ostream *)&local_e8,uVar2);
    std::stringstream::str();
    (**(code **)(*(int *)param_2 + 0x10))
              ((double)local_138._0_4_,(double)(local_138._4_4_ + 0.0),param_2);
    std::string::~string(asStack_100);
    local_f0[0] = &PTR__stringstream_00968290;
    local_ac[0] = &PTR__stringstream_009682b8;
    local_e8 = &PTR__stringstream_009682a4;
    local_e4 = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_b8);
    local_e4 = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_c8);
    local_e8 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_f0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar1 = PTR_PTR_00968334;
    local_f0[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_e8 + *(int *)((int)local_e8 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_f0 + *(int *)((int)local_f0[0] + -0xc)) = puVar1;
    local_ac[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_ac);
  }
  return;
}


