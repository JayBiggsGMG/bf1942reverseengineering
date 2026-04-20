/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::getObjectTemplateInfo
 * Entry: 002173e0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::getObjectTemplateInfo(dice::ref2::world::IObjectTemplate
   const*) */

void dice::ref2::tool::ObjectTemplateAdm::getObjectTemplateInfo(IObjectTemplate *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ostream *poVar3;
  int *in_r5;
  undefined **local_c0 [2];
  undefined **local_b8 [8];
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  local_7c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_c0,(streambuf *)&PTR_PTR_0096832c);
  local_b8[2] = (undefined **)0x0;
  local_c0[0] = &PTR__stringstream_00968290;
  local_7c[0] = &PTR__stringstream_009682b8;
  local_b8[0] = &PTR__stringstream_009682a4;
  local_b8[1] = &PTR__streambuf_00966b08;
  local_b8[3] = (undefined **)0x0;
  local_b8[4] = (undefined **)0x0;
  local_b8[5] = (undefined **)0x0;
  local_b8[6] = (undefined **)0x0;
  local_b8[7] = (undefined **)0x0;
  std::locale::locale(alStack_98);
  local_8c = 0;
  local_b8[1] = &PTR__stringbuf_00966ac8;
  local_90 = 0x18;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  if (in_r5 == (int *)0x0) {
    std::operator<<((ostream *)local_b8,"No object template");
  }
  else {
    uVar1 = (**(code **)(*in_r5 + 0xc))(in_r5);
    uVar1 = (**(code **)(*world::objectTemplateManager + 0x14))(world::objectTemplateManager,uVar1);
    uVar2 = (**(code **)(*in_r5 + 0x14))(in_r5);
    poVar3 = std::operator<<((ostream *)local_b8,"\"");
    poVar3 = std::operator<<(poVar3,uVar2);
    poVar3 = std::operator<<(poVar3,"\" of primitive ");
    std::operator<<(poVar3,uVar1);
  }
  std::stringstream::str();
  local_c0[0] = &PTR__stringstream_00968290;
  local_7c[0] = &PTR__stringstream_009682b8;
  local_b8[0] = &PTR__stringstream_009682a4;
  local_b8[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_88);
  local_b8[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_98);
  *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  local_b8[0] = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_b8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
  local_c0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
  local_7c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_7c);
  return;
}


