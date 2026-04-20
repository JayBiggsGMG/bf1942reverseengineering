// Original: makeScript
// Cleaned: makeScript
// Address: 0x0816B800


/* dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::makeScript(dice::ref2::io::IStream*)
    */

undefined4 __thiscall
dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::makeScript
          (BObject<dice::ref2::world::IPlayerObject> *this,IStream *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  string *psVar8;
  ostream *poVar9;
  int *piVar10;
  BaseVector3 *pBVar11;
  BaseMatrix4 *pBVar12;
  undefined4 uVar13;
  uint *puVar14;
  char *pcVar15;
  code *pcVar16;
  undefined4 uVar17;
  uint local_134;
  uint local_130;
  allocator local_12c [16];
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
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
  *(undefined4 *)((ostream *)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
       std::ostringstream::VTT._8_4_;
  std::ios::init((EVP_PKEY_CTX *)((ostream *)&local_fc + *(int *)((int)local_fc + -0xc)));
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
  (*(code *)std::stringbuf::vtable._64_4_)(&local_f8,0,0);
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  pcVar16 = std::endl<char,std::char_traits<char>>;
  pcVar15 = " ";
  psVar8 = (string *)(**(code **)(**(int **)(this + 0x4c) + 0x14))(*(int **)(this + 0x4c));
  poVar9 = std::operator<<((ostream *)&local_fc,"Object.create ");
  poVar9 = std::operator<<(poVar9,psVar8);
  poVar9 = std::operator<<(poVar9,pcVar15);
  std::ostream::operator<<(poVar9,pcVar16);
  piVar10 = (int *)(**(code **)(*(int *)this + 0x30))(this);
  uVar13 = 0;
  if (*(int *)(*piVar10 + -0xc) != 0) {
    pcVar16 = std::endl<char,std::char_traits<char>>;
    psVar8 = (string *)(**(code **)(*(int *)this + 0x30))(this);
    poVar9 = std::operator<<((ostream *)&local_fc,"Object.name ");
    poVar9 = std::operator<<(poVar9,psVar8);
    uVar13 = std::ostream::operator<<(poVar9,pcVar16);
  }
  pcVar16 = std::endl<char,std::char_traits<char>>;
  uVar17 = uVar13;
  pBVar11 = (BaseVector3 *)(**(code **)(*(int *)this + 0x38))(this);
  poVar9 = std::operator<<((ostream *)&local_fc,"Object.absolutePosition ");
  poVar9 = ref2::operator<<(poVar9,pBVar11);
  std::ostream::operator<<(poVar9,pcVar16);
  pBVar12 = (BaseMatrix4 *)(**(code **)(*(int *)this + 0x40))(this,pcVar16,uVar13,uVar17);
  getRotation<float>((ref2 *)&local_11c,pBVar12);
  fVar7 = local_114;
  fVar6 = local_118;
  bVar5 = false;
  local_10c = local_11c;
  local_108 = local_118;
  local_104 = local_114;
  bVar2 = NAN(local_11c);
  bVar3 = local_11c < 0.0;
  bVar4 = local_11c == 0.0;
  local_11c = 0.0;
  local_118 = 0.0;
  local_114 = 0.0;
  if ((((byte)(bVar3 | (byte)((ushort)((ushort)bVar2 << 10) >> 8) |
              (byte)((ushort)((ushort)bVar4 << 0xe) >> 8)) == 0x40) &&
      ((byte)(fVar6 < 0.0 | (byte)((ushort)((ushort)NAN(fVar6) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar6 == 0.0) << 0xe) >> 8)) == 0x40)) &&
     ((byte)(fVar7 < 0.0 | (byte)((ushort)((ushort)NAN(fVar7) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar7 == 0.0) << 0xe) >> 8)) == 0x40)) {
    bVar5 = true;
  }
  if (!bVar5) {
    pBVar11 = (BaseVector3 *)&local_10c;
    pcVar16 = std::endl<char,std::char_traits<char>>;
    poVar9 = std::operator<<((ostream *)&local_fc,"Object.rotation ");
    poVar9 = ref2::operator<<(poVar9,pBVar11);
    std::ostream::operator<<(poVar9,pcVar16);
  }
  if ((local_cc & 0x10) == 0) {
    std::string::string((string *)&local_11c,(string *)&local_a8);
  }
  else {
    local_134 = *(uint *)(local_a8 + -0xc);
    if (local_d8 < local_d4) {
      puVar14 = &local_134;
      local_130 = local_d0 - (int)local_d8;
      if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
        puVar14 = &local_130;
      }
      local_134 = *puVar14;
    }
    std::string::string<char*>((string *)&local_11c,local_d8,local_d8 + local_134,local_12c);
  }
  iVar1 = *(int *)((int)local_11c + -0xc);
  *(undefined1 *)(iVar1 + (int)local_11c) = std::string::_Rep::_S_terminal;
  (**(code **)(*(int *)param_1 + 0x10))(param_1,local_11c,iVar1,(ref2 *)&local_11c);
  if ((*(int *)(this + 0x5c) != 0) &&
     (piVar10 = (int *)SmartItf<dice::ref2::geom::IGeometry,&dice::ref2::geom::IID_IGeometry>::query
                                 ((SmartItf<dice::ref2::geom::IGeometry,&dice::ref2::geom::IID_IGeometry>
                                   *)(this + 0x5c),io::IID_IConsoleSaveable), piVar10 != (int *)0x0)
     ) {
    (**(code **)(*piVar10 + 0xc))(piVar10,param_1,piVar10,piVar10);
  }
  LOCK();
  piVar10 = (int *)((int)local_11c + -4);
  iVar1 = *piVar10;
  *piVar10 = *piVar10 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)((int)local_11c + -0xc));
  }
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8 = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
  std::streambuf::~streambuf((streambuf *)&local_f8);
  std::ostream::~ostream((ostream *)&local_fc);
  std::ios::~ios((ios *)&local_a4);
  return 1;
}

