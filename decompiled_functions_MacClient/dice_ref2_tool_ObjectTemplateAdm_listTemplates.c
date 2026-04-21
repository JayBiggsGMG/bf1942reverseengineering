/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::listTemplates
 * Entry: 0020fd98
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::listTemplates(std::string const&) */

void dice::ref2::tool::ObjectTemplateAdm::listTemplates(string *param_1)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  ostream *poVar8;
  byte *in_r5;
  ulonglong uVar9;
  undefined **local_d0 [2];
  undefined **local_c8;
  undefined **local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  local_8c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_d0,(streambuf *)&PTR_PTR_0096832c);
  local_c0 = 0;
  local_d0[0] = &PTR__stringstream_00968290;
  local_8c[0] = &PTR__stringstream_009682b8;
  local_c8 = &PTR__stringstream_009682a4;
  local_c4 = &PTR__streambuf_00966b08;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  std::locale::locale(alStack_a8);
  iVar4 = world::objectTemplateManager;
  bVar1 = *in_r5;
  local_9c = 0;
  local_c4 = &PTR__stringbuf_00966ac8;
  local_a0 = 0x18;
  uVar3 = ((ulonglong)bVar1 << 0x20) >> 0x27;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  for (iVar2 = *(int *)(world::objectTemplateManager + 0x2c); iVar2 != iVar4 + 0x28;
      iVar2 = *(int *)(iVar2 + 4)) {
    if (uVar3 == 0) {
      uVar9 = (ulonglong)bVar1 & 0x7f;
    }
    else {
      uVar9 = (ulonglong)*(uint *)(in_r5 + 4);
    }
    pbVar5 = (byte *)(**(code **)(**(int **)(iVar2 + 8) + 0x14))();
    if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
      pbVar5 = pbVar5 + 1;
    }
    else {
      pbVar5 = *(byte **)(pbVar5 + 8);
    }
    if (uVar3 == 0) {
      pbVar6 = in_r5 + 1;
    }
    else {
      pbVar6 = *(byte **)(in_r5 + 8);
    }
    iVar7 = _strnicmp(pbVar6,pbVar5,uVar9);
    if (iVar7 == 0) {
      poVar8 = (ostream *)world::operator<<((ostream *)&local_c8,*(IObjectTemplate **)(iVar2 + 8));
      std::operator<<(poVar8,"\n");
    }
  }
  std::stringstream::str();
  local_d0[0] = &PTR__stringstream_00968290;
  local_8c[0] = &PTR__stringstream_009682b8;
  local_c8 = &PTR__stringstream_009682a4;
  local_c4 = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_98);
  local_c4 = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a8);
  *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  local_c8 = (undefined **)PTR_PTR_00968338;
  *(undefined **)((ostream *)&local_c8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
  local_d0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
  local_8c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_8c);
  return;
}


