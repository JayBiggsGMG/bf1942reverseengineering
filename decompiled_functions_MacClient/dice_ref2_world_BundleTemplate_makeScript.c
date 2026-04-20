/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::makeScript
 * Entry: 00196b38
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::makeScript(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::world::BundleTemplate::makeScript(BundleTemplate *this,IStream *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar7;
  undefined8 uVar4;
  ostream *poVar5;
  ctype *pcVar6;
  undefined1 *puVar8;
  undefined4 *puVar9;
  uint local_e0;
  locale alStack_d8 [8];
  string local_d0;
  undefined1 auStack_cf [3];
  uint local_cc;
  undefined1 *local_c8;
  undefined **local_c0 [8];
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_84 [33];
  
  cVar7 = SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
  if (cVar7 == '\0') {
    uVar4 = 0;
  }
  else {
    iVar2 = *(int *)(this + 0x180);
    bVar1 = iVar2 != iVar2 + *(int *)(this + 0x184) * 4;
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
    local_98 = 0x10;
    local_c0[1] = &PTR__stringbuf_00966ac8;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    poVar5 = std::operator<<((ostream *)local_c0,"rem -------------------------------------");
    std::ios_base::getloc();
    local_e0 = (uint)local_e0._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_d8,local_e0);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_d8);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    std::ostringstream::str();
    if (bVar1) {
      puVar8 = local_c8;
      uVar3 = local_cc;
      if ((ulonglong)(LZCOUNT((uint)((byte)local_d0 >> 7)) << 0x20) >> 0x25 != 0) {
        puVar8 = auStack_cf;
        uVar3 = (byte)local_d0 & 0x7f;
      }
      (**(code **)(*(int *)param_1 + 0x10))(param_1,puVar8,uVar3);
    }
    for (puVar9 = *(undefined4 **)(this + 0x180);
        puVar9 != (undefined4 *)(*(int *)(this + 0x180) + *(int *)(this + 0x184) * 4);
        puVar9 = puVar9 + 1) {
      cVar7 = (**(code **)(*(int *)this + 0x98))(this,*puVar9,param_1);
      if (cVar7 == '\0') {
        std::string::~string(&local_d0);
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
        return 0;
      }
    }
    if (bVar1) {
      if ((ulonglong)(LZCOUNT((uint)((byte)local_d0 >> 7)) << 0x20) >> 0x25 != 0) {
        local_cc = (byte)local_d0 & 0x7f;
        local_c8 = auStack_cf;
      }
      (**(code **)(*(int *)param_1 + 0x10))(param_1,local_c8,local_cc);
    }
    std::string::~string(&local_d0);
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
    uVar4 = 1;
  }
  return uVar4;
}


