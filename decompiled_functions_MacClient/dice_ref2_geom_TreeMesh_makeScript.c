/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::makeScript
 * Entry: 003311b0
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall dice::ref2::geom::TreeMesh::makeScript(TreeMesh *this,IStream *param_1)

{
  bool bVar1;
  ostream *poVar2;
  ostream *poVar3;
  ctype *pcVar4;
  char cVar6;
  int iVar5;
  uint uVar7;
  uint local_f0;
  uint local_ec;
  locale alStack_e8 [8];
  locale alStack_e0 [8];
  string local_d8;
  undefined1 auStack_d7 [3];
  uint local_d4;
  undefined1 *local_d0;
  undefined **local_c8 [8];
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [15];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  local_8c[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_c8,(streambuf *)&PTR_PTR_00966ab4);
  local_c8[2] = (undefined **)0x0;
  local_c8[0] = &PTR__ostringstream_00966a6c;
  local_8c[0] = &PTR__ostringstream_00966a80;
  local_c8[1] = &PTR__streambuf_00966b08;
  local_c8[3] = (undefined **)0x0;
  local_c8[4] = (undefined **)0x0;
  local_c8[5] = (undefined **)0x0;
  local_c8[6] = (undefined **)0x0;
  local_c8[7] = (undefined **)0x0;
  std::locale::locale(alStack_a8);
  bVar1 = false;
  local_9c = 0;
  local_c8[1] = &PTR__stringbuf_00966ac8;
  local_a0 = 0x10;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  if (((*(float *)(this + 0x88) == 1.0) && (*(float *)(this + 0x8c) == 1.0)) &&
     (*(float *)(this + 0x90) == 1.0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    poVar2 = std::operator<<((ostream *)local_c8,"Object.geometry.scale ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x88));
    std::operator<<(poVar3,'/');
    poVar3 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x8c));
    std::operator<<(poVar3,'/');
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x90));
    std::ios_base::getloc();
    local_f0 = local_f0 & 0xffffff;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e8,local_f0);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_e8);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
    std::ostream::flush(poVar2);
  }
  if (__ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v == '\0') {
    __ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v = '\x01';
  }
  uStack_4c = (uint)(byte)this[0x98];
  uStack_44 = (uint)(byte)this[0x99];
  bVar1 = false;
  DAT_00975564 = (float)((double)CONCAT44(local_50,(uint)(byte)this[0x9a]) - 4503599627370496.0) /
                 255.0;
  rend::Color32::getVec3()::v =
       (float)((double)CONCAT44(local_50,uStack_4c) - 4503599627370496.0) / 255.0;
  DAT_00975560 = (float)((double)CONCAT44(local_48,uStack_44) - 4503599627370496.0) / 255.0;
  if (((rend::Color32::getVec3()::v == 1.0) && (DAT_00975560 == 1.0)) && (DAT_00975564 == 1.0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    if (__ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v == '\0') {
      __ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v = '\x01';
    }
    uStack_4c = (uint)(byte)this[0x99];
    uStack_44 = (uint)(byte)this[0x98];
    DAT_00975564 = (float)((double)CONCAT44(local_48,(uint)(byte)this[0x9a]) - 4503599627370496.0) /
                   255.0;
    DAT_00975560 = (float)((double)CONCAT44(local_50,uStack_4c) - 4503599627370496.0) / 255.0;
    rend::Color32::getVec3()::v =
         (float)((double)CONCAT44(local_48,uStack_44) - 4503599627370496.0) / 255.0;
    poVar2 = std::operator<<((ostream *)local_c8,"Object.geometry.color ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar2,rend::Color32::getVec3()::v);
    std::operator<<(poVar3,'/');
    poVar3 = (ostream *)std::ostream::operator<<(poVar2,DAT_00975560);
    std::operator<<(poVar3,'/');
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,DAT_00975564);
    std::ios_base::getloc();
    local_ec = local_ec & 0xffffff;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e0,local_ec);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_e0);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
    std::ostream::flush(poVar2);
  }
  std::ostringstream::str();
  uVar7 = local_d4;
  if (((ulonglong)(byte)local_d8 << 0x20) >> 0x27 == 0) {
    uVar7 = (byte)local_d8 & 0x7f;
  }
  if ((ulonglong)(LZCOUNT((uint)((byte)local_d8 >> 7)) << 0x20) >> 0x25 != 0) {
    local_d4 = (byte)local_d8 & 0x7f;
    local_d0 = auStack_d7;
  }
  iVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_d0,local_d4);
  std::string::~string(&local_d8);
  local_c8[0] = &PTR__ostringstream_00966a6c;
  local_8c[0] = &PTR__ostringstream_00966a80;
  local_c8[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_98);
  local_c8[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a8);
  local_c8[0] = (undefined **)PTR_PTR_00966ab4;
  *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
  local_8c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_8c);
  return (ulonglong)(LZCOUNT(uVar7 - iVar5) << 0x20) >> 0x25;
}


