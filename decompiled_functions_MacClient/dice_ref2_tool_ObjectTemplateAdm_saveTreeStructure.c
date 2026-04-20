/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveTreeStructure
 * Entry: 00217f30
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveTreeStructure(dice::ref2::io::IStream*,
   dice::ref2::world::IObjectTemplate const*, int) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::saveTreeStructure
          (ObjectTemplateAdm *this,IStream *param_1,IObjectTemplate *param_2,int param_3)

{
  undefined8 uVar1;
  ostream *poVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  longlong lVar2;
  ulonglong uVar7;
  longlong lVar8;
  string local_f0;
  undefined1 auStack_ef [3];
  uint local_ec;
  undefined1 *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  string asStack_d8 [12];
  string asStack_cc [12];
  undefined **local_c0 [8];
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_84 [33];
  
  local_84[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_c0,(streambuf *)&PTR_PTR_00966ab4);
  local_c0[2] = (undefined **)0x0;
  local_c0[0] = &PTR__ostringstream_00966a6c;
  local_84[0] = &PTR__ostringstream_00966a80;
  local_c0[1] = &PTR__streambuf_00966b08;
  local_c0[3] = (undefined **)0x0;
  local_c0[4] = (undefined **)0x0;
  local_c0[5] = (undefined **)0x0;
  local_c0[6] = (undefined **)0x0;
  local_c0[7] = (undefined **)0x0;
  std::locale::locale(alStack_a0);
  local_94 = 0;
  local_c0[1] = &PTR__stringbuf_00966ac8;
  local_98 = 0x10;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  for (iVar6 = 0; iVar6 < param_3 << 2; iVar6 = iVar6 + 1) {
    std::operator<<((ostream *)local_c0," ");
  }
  uVar1 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
  uVar1 = (**(code **)(*world::objectTemplateManager + 0x14))(world::objectTemplateManager,uVar1);
  poVar3 = std::operator<<(local_c0,uVar1);
  poVar3 = std::operator<<(poVar3," : ");
  poVar3 = (ostream *)world::operator<<(poVar3,param_2);
  std::operator<<(poVar3,"\n");
  std::ostringstream::str();
  if ((ulonglong)(LZCOUNT((uint)((byte)local_f0 >> 7)) << 0x20) >> 0x25 != 0) {
    local_ec = (byte)local_f0 & 0x7f;
    local_e8 = auStack_ef;
  }
  (**(code **)(*(int *)param_1 + 0x10))(param_1,local_e8,local_ec);
  piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c365);
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  if (piVar4 != (int *)0x0) {
    lVar8 = 0;
    while( true ) {
      (**(code **)(*piVar4 + 0x1c))(asStack_d8,piVar4,lVar8);
      pbVar5 = (byte *)std::string::assign((string *)&local_e4,asStack_d8);
      if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
        uVar7 = (ulonglong)*pbVar5 & 0x7f;
      }
      else {
        uVar7 = (ulonglong)*(uint *)(pbVar5 + 4);
      }
      std::string::~string(asStack_d8);
      if (uVar7 == 0) break;
      lVar2 = getTemplateFromName(this,(string *)&local_e4);
      if (lVar2 != 0) {
        saveTreeStructure(this,param_1,(IObjectTemplate *)lVar2,param_3 + 1);
      }
      lVar8 = lVar8 + 1;
    }
  }
  iVar6 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
  if (iVar6 == 0x94a7) {
    iVar6 = (**(code **)(*(int *)param_2 + 0xe8))(param_2);
    for (lVar8 = 0; (int)lVar8 < iVar6; lVar8 = lVar8 + 1) {
      (**(code **)(*(int *)param_2 + 0xac))(asStack_cc,param_2,lVar8);
      pbVar5 = (byte *)std::string::assign((string *)&local_e4,asStack_cc);
      if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
        uVar7 = (ulonglong)*pbVar5 & 0x7f;
      }
      else {
        uVar7 = (ulonglong)*(uint *)(pbVar5 + 4);
      }
      std::string::~string(asStack_cc);
      if (uVar7 != 0) {
        lVar2 = getTemplateFromName(this,(string *)&local_e4);
        if (lVar2 != 0) {
          saveTreeStructure(this,param_1,(IObjectTemplate *)lVar2,param_3 + 1);
        }
        lVar8 = lVar8 + 1;
      }
    }
  }
  std::string::~string((string *)&local_e4);
  std::string::~string(&local_f0);
  local_c0[0] = &PTR__ostringstream_00966a6c;
  local_84[0] = &PTR__ostringstream_00966a80;
  local_c0[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_90);
  local_c0[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a0);
  local_c0[0] = (undefined **)PTR_PTR_00966ab4;
  *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
  local_84[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_84);
  return;
}


