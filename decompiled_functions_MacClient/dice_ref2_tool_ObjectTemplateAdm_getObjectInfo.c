/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::getObjectInfo
 * Entry: 00217180
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::getObjectInfo(dice::ref2::world::IObject const*) */

void dice::ref2::tool::ObjectTemplateAdm::getObjectInfo(IObject *param_1)

{
  undefined *puVar1;
  ulonglong uVar2;
  byte *pbVar4;
  undefined8 uVar3;
  ostream *poVar5;
  int *in_r5;
  IObjectTemplate aIStack_d0 [16];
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
    std::operator<<((ostream *)local_b8,"No object");
  }
  else {
    pbVar4 = (byte *)(**(code **)(*in_r5 + 0x28))(in_r5);
    if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
      uVar2 = (ulonglong)*pbVar4 & 0x7f;
    }
    else {
      uVar2 = (ulonglong)*(uint *)(pbVar4 + 4);
    }
    if (uVar2 == 0) {
      std::operator<<((ostream *)local_b8,"\"Untitled\"");
    }
    else {
      uVar3 = (**(code **)(*in_r5 + 0x28))(in_r5);
      poVar5 = std::operator<<((ostream *)local_b8,"\"");
      poVar5 = std::operator<<(poVar5,uVar3);
      std::operator<<(poVar5,"\"");
    }
    getObjectTemplateInfo(aIStack_d0);
    poVar5 = std::operator<<((ostream *)local_b8," with ID ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,in_r5[0x12]);
    poVar5 = std::operator<<(poVar5," of template ");
    std::operator<<(poVar5,aIStack_d0);
    std::string::~string((string *)aIStack_d0);
  }
  std::stringstream::str();
  local_c0[0] = &PTR__stringstream_00968290;
  local_7c[0] = &PTR__stringstream_009682b8;
  local_b8[0] = &PTR__stringstream_009682a4;
  local_b8[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_88);
  local_b8[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_98);
  local_b8[0] = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar1 = PTR_PTR_00968334;
  local_c0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)local_b8 + *(int *)((int)local_b8[0] + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_c0 + *(int *)((int)local_c0[0] + -0xc)) = puVar1;
  local_7c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_7c);
  return;
}


