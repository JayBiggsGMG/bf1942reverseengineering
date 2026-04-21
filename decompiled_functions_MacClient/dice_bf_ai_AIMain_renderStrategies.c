/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::renderStrategies
 * Entry: 00732fe0
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::renderStrategies(dice::ref2::fx::IFont*, dice::ref2::fx::IFont*) */

void dice::bf::ai::AIMain::renderStrategies(IFont *param_1,IFont *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  SAI *pSVar8;
  Strategy *pSVar9;
  undefined8 uVar7;
  ostream *poVar10;
  double dVar11;
  float local_180;
  float local_17c;
  float local_178;
  string asStack_174 [12];
  string asStack_168 [16];
  undefined **local_158 [2];
  undefined **local_150;
  undefined **local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  locale alStack_130 [8];
  undefined1 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined **local_114 [15];
  undefined **local_d8 [2];
  undefined **local_d0 [8];
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [37];
  
  local_114[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_158,(streambuf *)&PTR_PTR_0096832c);
  local_148 = 0;
  local_158[0] = &PTR__stringstream_00968290;
  local_114[0] = &PTR__stringstream_009682b8;
  local_150 = &PTR__stringstream_009682a4;
  local_14c = &PTR__streambuf_00966b08;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  std::locale::locale(alStack_130);
  local_94[0] = &PTR__ios_00966b48;
  local_124 = 0;
  local_14c = &PTR__stringbuf_00966ac8;
  local_128 = 0x18;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  std::iostream::iostream((iostream *)local_d8,(streambuf *)&PTR_PTR_0096832c);
  local_d8[0] = &PTR__stringstream_00968290;
  local_94[0] = &PTR__stringstream_009682b8;
  local_d0[0] = &PTR__stringstream_009682a4;
  local_d0[1] = &PTR__streambuf_00966b08;
  local_d0[2] = (undefined **)0x0;
  local_d0[3] = (undefined **)0x0;
  local_d0[4] = (undefined **)0x0;
  local_d0[5] = (undefined **)0x0;
  local_d0[6] = (undefined **)0x0;
  local_d0[7] = (undefined **)0x0;
  std::locale::locale(alStack_b0);
  local_d0[1] = &PTR__stringbuf_00966ac8;
  local_a8 = 0x18;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  dVar11 = (double)(**(code **)(*(int *)param_1 + 8))(param_1);
  pSVar8 = (SAI *)(**(code **)(*(int *)param_1 + 0x44))(param_1,1);
  pSVar9 = (Strategy *)SAI::getActiveStrategy(pSVar8,&local_180,&local_17c,&local_178);
  if (pSVar9 == (Strategy *)0x0) {
    std::operator<<((ostream *)&local_150,"*** No choosen strategy ***");
  }
  else {
    uVar7 = Strategy::getName(pSVar9);
    poVar10 = std::operator<<((ostream *)&local_150,"Axis: ");
    poVar10 = std::operator<<(poVar10,uVar7);
    poVar10 = std::operator<<(poVar10," ");
    poVar10 = (ostream *)std::ostream::operator<<(poVar10,(float)(dVar11 - (double)local_178));
    poVar10 = std::operator<<(poVar10," : ");
    poVar10 = (ostream *)std::ostream::operator<<(poVar10,local_17c);
    poVar10 = std::operator<<(poVar10,"/");
    std::ostream::operator<<(poVar10,local_180);
  }
  std::stringstream::str();
  (**(code **)(*(int *)param_2 + 0x10))(0,0,param_2);
  std::string::~string(asStack_174);
  pSVar8 = (SAI *)(**(code **)(*(int *)param_1 + 0x44))(param_1,2);
  pSVar9 = (Strategy *)SAI::getActiveStrategy(pSVar8,&local_180,&local_17c,&local_178);
  if (pSVar9 == (Strategy *)0x0) {
    std::operator<<((ostream *)&local_150,"*** No choosen strategy ***");
  }
  else {
    uVar7 = Strategy::getName(pSVar9);
    poVar10 = std::operator<<((ostream *)local_d0,"Allies: ");
    poVar10 = std::operator<<(poVar10,uVar7);
    poVar10 = std::operator<<(poVar10," ");
    poVar10 = (ostream *)std::ostream::operator<<(poVar10,(float)(dVar11 - (double)local_178));
    poVar10 = std::operator<<(poVar10," : ");
    poVar10 = (ostream *)std::ostream::operator<<(poVar10,local_17c);
    poVar10 = std::operator<<(poVar10,"/");
    std::ostream::operator<<(poVar10,local_180);
  }
  std::stringstream::str();
  (**(code **)(*(int *)param_2 + 0x10))(0,0x4024000000000000,param_2);
  std::string::~string(asStack_168);
  local_d8[0] = &PTR__stringstream_00968290;
  local_94[0] = &PTR__stringstream_009682b8;
  local_d0[0] = &PTR__stringstream_009682a4;
  local_d0[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_a0);
  local_d0[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_b0);
  puVar6 = PTR_PTR_00968340;
  puVar4 = PTR_PTR_00968338;
  puVar1 = PTR_PTR_0096832c;
  *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar5 = PTR_PTR_0096833c;
  puVar3 = PTR_PTR_00968334;
  puVar2 = PTR_PTR_00968330;
  local_d0[0] = (undefined **)puVar4;
  *(undefined **)((int)local_d0 + *(int *)(puVar4 + -0xc)) = PTR_PTR_0096833c;
  local_d8[0] = (undefined **)puVar2;
  *(undefined **)((int)local_d8 + *(int *)(puVar2 + -0xc)) = puVar3;
  local_94[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_94);
  local_158[0] = &PTR__stringstream_00968290;
  local_114[0] = &PTR__stringstream_009682b8;
  local_150 = &PTR__stringstream_009682a4;
  local_14c = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_120);
  local_14c = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_130);
  *(undefined **)((int)local_158 + *(int *)(puVar1 + -0xc)) = puVar6;
  local_150 = (undefined **)puVar4;
  *(undefined **)((ostream *)&local_150 + *(int *)(puVar4 + -0xc)) = puVar5;
  local_158[0] = (undefined **)puVar2;
  *(undefined **)((int)local_158 + *(int *)(puVar2 + -0xc)) = puVar3;
  local_114[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_114);
  return;
}


