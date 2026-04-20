/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::getTemplateType
 * Entry: 002175ec
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::getTemplateType(dice::ref2::world::IObjectTemplate const*)
    */

void dice::ref2::tool::ObjectTemplateAdm::getTemplateType(IObjectTemplate *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  int *in_r5;
  undefined **local_b0 [2];
  undefined **local_a8 [8];
  locale alStack_88 [8];
  undefined1 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined **local_6c [27];
  
  local_6c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_b0,(streambuf *)&PTR_PTR_0096832c);
  local_a8[2] = (undefined **)0x0;
  local_b0[0] = &PTR__stringstream_00968290;
  local_6c[0] = &PTR__stringstream_009682b8;
  local_a8[0] = &PTR__stringstream_009682a4;
  local_a8[1] = &PTR__streambuf_00966b08;
  local_a8[3] = (undefined **)0x0;
  local_a8[4] = (undefined **)0x0;
  local_a8[5] = (undefined **)0x0;
  local_a8[6] = (undefined **)0x0;
  local_a8[7] = (undefined **)0x0;
  std::locale::locale(alStack_88);
  local_7c = 0;
  local_a8[1] = &PTR__stringbuf_00966ac8;
  local_80 = 0x18;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  if (in_r5 == (int *)0x0) {
    std::operator<<((ostream *)local_a8,"No object template");
  }
  else {
    uVar2 = (**(code **)(*in_r5 + 0xc))(in_r5);
    uVar2 = (**(code **)(*world::objectTemplateManager + 0x14))(world::objectTemplateManager,uVar2);
    std::operator<<(local_a8,uVar2);
  }
  std::stringstream::str();
  local_b0[0] = &PTR__stringstream_00968290;
  local_6c[0] = &PTR__stringstream_009682b8;
  local_a8[0] = &PTR__stringstream_009682a4;
  local_a8[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_78);
  local_a8[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_88);
  local_a8[0] = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_b0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar1 = PTR_PTR_00968334;
  local_b0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)local_a8 + *(int *)((int)local_a8[0] + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_b0 + *(int *)((int)local_b0[0] + -0xc)) = puVar1;
  local_6c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_6c);
  return;
}


