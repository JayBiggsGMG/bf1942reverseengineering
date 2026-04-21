/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::makeScript
 * Entry: 008628c0
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::makeScript
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this,IStream *param_1)

{
  bool bVar1;
  ostream *poVar2;
  ostream *poVar3;
  ctype *pcVar4;
  char cVar6;
  int iVar5;
  uint uVar7;
  uint local_d0;
  locale alStack_c8 [8];
  string local_c0;
  undefined1 auStack_bf [3];
  uint local_bc;
  undefined1 *local_b8;
  undefined **local_b0 [8];
  locale alStack_90 [8];
  undefined1 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined **local_74 [29];
  
  local_74[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_b0,(streambuf *)&PTR_PTR_00966ab4);
  local_b0[2] = (undefined **)0x0;
  local_b0[0] = &PTR__ostringstream_00966a6c;
  local_74[0] = &PTR__ostringstream_00966a80;
  local_b0[1] = &PTR__streambuf_00966b08;
  local_b0[3] = (undefined **)0x0;
  local_b0[4] = (undefined **)0x0;
  local_b0[5] = (undefined **)0x0;
  local_b0[6] = (undefined **)0x0;
  local_b0[7] = (undefined **)0x0;
  std::locale::locale(alStack_90);
  bVar1 = false;
  local_84 = 0;
  local_b0[1] = &PTR__stringbuf_00966ac8;
  local_88 = 0x10;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  if (((*(float *)(this + 0x50) == 1.0) && (*(float *)(this + 0x54) == 1.0)) &&
     (*(float *)(this + 0x58) == 1.0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    poVar2 = std::operator<<((ostream *)local_b0,"Object.geometry.scale ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x50));
    std::operator<<(poVar3,'/');
    poVar3 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x54));
    std::operator<<(poVar3,'/');
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x58));
    std::ios_base::getloc();
    local_d0 = local_d0 & 0xffffff;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_c8,local_d0);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_c8);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
    std::ostream::flush(poVar2);
  }
  std::ostringstream::str();
  uVar7 = local_bc;
  if (((ulonglong)(byte)local_c0 << 0x20) >> 0x27 == 0) {
    uVar7 = (byte)local_c0 & 0x7f;
  }
  if ((ulonglong)(LZCOUNT((uint)((byte)local_c0 >> 7)) << 0x20) >> 0x25 != 0) {
    local_bc = (byte)local_c0 & 0x7f;
    local_b8 = auStack_bf;
  }
  iVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_b8,local_bc);
  std::string::~string(&local_c0);
  local_b0[0] = &PTR__ostringstream_00966a6c;
  local_74[0] = &PTR__ostringstream_00966a80;
  local_b0[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_80);
  local_b0[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_90);
  local_b0[0] = (undefined **)PTR_PTR_00966ab4;
  *(undefined **)((int)local_b0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
  local_74[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_74);
  return (ulonglong)(LZCOUNT(uVar7 - iVar5) << 0x20) >> 0x25;
}


