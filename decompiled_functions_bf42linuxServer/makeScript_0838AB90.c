// Original: makeScript
// Cleaned: makeScript
// Address: 0x0838AB90


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::makeScript
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this,IStream *param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  uint *puVar7;
  ostream *poVar8;
  BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate> *pBVar9;
  code *pcVar10;
  uint local_124;
  uint local_120;
  allocator local_11c [16];
  int local_10c [4];
  undefined *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  char *local_d8;
  char *local_d4;
  int local_d0;
  uint local_cc;
  locale local_c8 [8];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined *local_a4;
  ios_base local_a0 [144];
  
  std::ios_base::ios_base(local_a0);
  local_fc = (undefined *)std::ostringstream::VTT._4_4_;
  local_a4 = (undefined *)0x8712490;
  *(undefined4 *)((int)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
       std::ostringstream::VTT._8_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)));
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8 = 0x8712540;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0x2000;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = (char *)0x0;
  local_d4 = (char *)0x0;
  local_d0 = 0;
  local_cc = 0;
  std::locale::locale(local_c8);
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_f8 = 0x8712610;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_f0 = std::string::_S_empty_rep_storage;
  local_a8 = &DAT_0871273c;
  local_ec = 0x200;
  local_cc = 0x10;
  (*(code *)std::stringbuf::vtable._64_4_)((streambuf *)&local_f8,0,0);
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  bVar5 = false;
  pBVar9 = this + 0x50;
  local_10c[0] = 0x3f800000;
  local_10c[1] = 0x3f800000;
  local_10c[2] = 0x3f800000;
  fVar3 = *(float *)(this + 0x50);
  if ((((byte)(fVar3 < 1.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == 1.0) << 0xe) >> 8)) == 0x40) &&
      (fVar3 = *(float *)(this + 0x54),
      (byte)(fVar3 < 1.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar3 == 1.0) << 0xe) >> 8)) == 0x40)) &&
     (fVar3 = *(float *)(this + 0x58),
     (byte)(fVar3 < 1.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar3 == 1.0) << 0xe) >> 8)) == 0x40)) {
    bVar5 = true;
  }
  if (!bVar5) {
    pcVar10 = std::endl<char,std::char_traits<char>>;
    poVar8 = std::operator<<((ostream *)&local_fc,"Object.geometry.scale ");
    poVar8 = ref2::operator<<(poVar8,(BaseVector3 *)pBVar9);
    std::ostream::operator<<(poVar8,pcVar10);
  }
  if ((local_cc & 0x10) == 0) {
    std::string::string((string *)local_10c,(string *)&local_a8);
  }
  else {
    local_120 = *(uint *)(local_a8 + -0xc);
    if (local_d8 < local_d4) {
      local_124 = local_d0 - (int)local_d8;
      puVar7 = std::max<unsigned_int>(&local_124,&local_120);
      local_120 = *puVar7;
    }
    std::string::string<char*>((string *)local_10c,local_d8,local_d8 + local_120,local_11c);
  }
  iVar4 = *(int *)(local_10c[0] + -0xc);
  *(undefined1 *)(iVar4 + local_10c[0]) = std::string::_Rep::_S_terminal;
  iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar4,this);
  iVar4 = *(int *)(local_10c[0] + -0xc);
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8 = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
  std::streambuf::~streambuf((streambuf *)&local_f8);
  std::ostream::~ostream((ostream *)&local_fc);
  std::ios::~ios((ios *)&local_a4);
  return iVar6 == iVar4;
}

