/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CameraTemplate::makeScript
 * Entry: 00167a88
 * Naming: semantic
 */


/* dice::ref2::world::CameraTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::CameraTemplate::makeScript(CameraTemplate *this,IStream *param_1)

{
  uint uVar1;
  char cVar7;
  ulonglong uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  ostream *poVar5;
  int iVar6;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  locale alStack_118 [8];
  locale alStack_110 [8];
  locale alStack_108 [8];
  locale alStack_100 [8];
  locale alStack_f8 [8];
  locale alStack_f0 [8];
  locale alStack_e8 [8];
  locale alStack_e0 [8];
  locale alStack_d8 [8];
  locale alStack_d0 [8];
  string local_c8;
  undefined1 auStack_c7 [3];
  uint local_c4;
  undefined1 *local_c0;
  undefined **local_b8 [8];
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  local_7c[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_b8,(streambuf *)&PTR_PTR_00966ab4);
  local_b8[2] = (undefined **)0x0;
  local_b8[0] = &PTR__ostringstream_00966a6c;
  local_7c[0] = &PTR__ostringstream_00966a80;
  local_b8[1] = &PTR__streambuf_00966b08;
  local_b8[3] = (undefined **)0x0;
  local_b8[4] = (undefined **)0x0;
  local_b8[5] = (undefined **)0x0;
  local_b8[6] = (undefined **)0x0;
  local_b8[7] = (undefined **)0x0;
  std::locale::locale(alStack_98);
  local_8c = 0;
  local_b8[1] = &PTR__stringbuf_00966ac8;
  local_90 = 0x10;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  cVar7 = RotationalBundleTemplate::makeScript((RotationalBundleTemplate *)this,param_1);
  if (cVar7 == '\0') {
    local_b8[0] = &PTR__ostringstream_00966a6c;
    local_7c[0] = &PTR__ostringstream_00966a80;
    local_b8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_88);
    local_b8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_98);
    local_b8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_b8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_7c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_7c);
    uVar2 = 0;
  }
  else {
    if (this[500] != (CameraTemplate)0x0) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.setHasTarget 1");
      std::ios_base::getloc();
      local_140 = local_140 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_118,local_140);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_118);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    if (this[0x202] != (CameraTemplate)0x0) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.toggleMouseLook 1");
      std::ios_base::getloc();
      local_13c = local_13c & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_110,local_13c);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_110);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    iVar6 = *(int *)(this + 0x1f8);
    if (iVar6 != 0) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.CameraId ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar6);
      std::ios_base::getloc();
      local_138 = local_138 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_108,local_138);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_108);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    if (this[0x1fc] == (CameraTemplate)0x0) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.CVMInside 0");
      std::ios_base::getloc();
      local_134 = local_134 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_100,local_134);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_100);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    if (this[0x1fd] == (CameraTemplate)0x0) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.CVMChase 0");
      std::ios_base::getloc();
      local_130 = local_130 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f8,local_130);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_f8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    if (this[0x201] == (CameraTemplate)0x0) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.CVMFrontChase 0");
      std::ios_base::getloc();
      local_12c = local_12c & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f0,local_12c);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_f0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    if (this[0x1fe] != (CameraTemplate)0x0) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.CVMFlyBy 1");
      std::ios_base::getloc();
      local_128 = local_128 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e8,local_128);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_e8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    if (this[0x1ff] != (CameraTemplate)0x0) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.CVMTrace 1");
      std::ios_base::getloc();
      local_124 = local_124 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e0,local_124);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_e0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    if (this[0x200] != (CameraTemplate)0x0) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.CVMExternTrace 1");
      std::ios_base::getloc();
      local_120 = local_120 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_d8,local_120);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_d8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    if ((((*(float *)(this + 0x204) < -0.0001) || (0.0001 < *(float *)(this + 0x204))) ||
        (*(float *)(this + 0x208) < -0.0001)) ||
       (((0.0001 < *(float *)(this + 0x208) || (*(float *)(this + 0x20c) < -0.0001)) ||
        (0.0001 < *(float *)(this + 0x20c))))) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.OutsideHudOffset ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x204));
      std::operator<<(poVar5,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x208));
      std::operator<<(poVar5,'/');
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x20c));
      std::ios_base::getloc();
      local_11c = local_11c & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_d0,local_11c);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_d0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    std::ostringstream::str();
    uVar1 = local_c4;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_c8 >> 7)) << 0x20) >> 0x25 != 0) {
      local_c4 = (byte)local_c8 & 0x7f;
      local_c0 = auStack_c7;
      uVar1 = (byte)local_c8 & 0x7f;
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_c0,local_c4);
    uVar2 = (ulonglong)(LZCOUNT(uVar1 - iVar6) << 0x20) >> 0x25;
    std::string::~string(&local_c8);
    local_b8[0] = &PTR__ostringstream_00966a6c;
    local_7c[0] = &PTR__ostringstream_00966a80;
    local_b8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_88);
    local_b8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_98);
    local_b8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_b8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_7c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_7c);
  }
  return uVar2;
}


