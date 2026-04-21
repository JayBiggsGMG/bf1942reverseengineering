// Original: makeScript
// Cleaned: makeScript
// Address: 0x0819C350


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::makeScript(dice::ref2::io::IStream*)
    */

undefined4 __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::makeScript
          (BObject<dice::ref2::world::ICompositeObject> *this,IStream *param_1)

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
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char *pcVar13;
  code *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  undefined *local_fc;
  undefined4 local_f8 [20];
  int local_a8;
  undefined *local_a4;
  ios_base local_a0 [144];
  
  std::ios_base::ios_base(local_a0);
  local_a4 = (undefined *)0x8712490;
  uVar15 = 0;
  std::ostream::ostream((ostream *)&local_fc,(streambuf *)(std::ostringstream::VTT + 4));
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  std::stringbuf::stringbuf((stringbuf *)local_f8,0x10,uVar15);
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  pcVar14 = std::endl<char,std::char_traits<char>>;
  pcVar13 = " ";
  psVar8 = (string *)(**(code **)(**(int **)(this + 0x4c) + 0x14))(*(int **)(this + 0x4c));
  poVar9 = std::operator<<((ostream *)&local_fc,"Object.create ");
  poVar9 = std::operator<<(poVar9,psVar8);
  poVar9 = std::operator<<(poVar9,pcVar13);
  std::ostream::operator<<(poVar9,pcVar14);
  piVar10 = (int *)(**(code **)(*(int *)this + 0x30))(this);
  uVar15 = extraout_ECX;
  if (*(int *)(*piVar10 + -0xc) != 0) {
    pcVar14 = std::endl<char,std::char_traits<char>>;
    psVar8 = (string *)(**(code **)(*(int *)this + 0x30))(this);
    poVar9 = std::operator<<((ostream *)&local_fc,"Object.name ");
    poVar9 = std::operator<<(poVar9,psVar8);
    std::ostream::operator<<(poVar9,pcVar14);
    uVar15 = extraout_ECX_02;
  }
  pcVar14 = std::endl<char,std::char_traits<char>>;
  uVar16 = uVar15;
  pBVar11 = (BaseVector3 *)(**(code **)(*(int *)this + 0x38))(this);
  poVar9 = std::operator<<((ostream *)&local_fc,"Object.absolutePosition ");
  poVar9 = ref2::operator<<(poVar9,pBVar11);
  std::ostream::operator<<(poVar9,pcVar14);
  pBVar12 = (BaseMatrix4 *)(**(code **)(*(int *)this + 0x40))(this,pcVar14,uVar15,uVar16);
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
  uVar15 = extraout_ECX_00;
  if (!bVar5) {
    pBVar11 = (BaseVector3 *)&local_10c;
    pcVar14 = std::endl<char,std::char_traits<char>>;
    poVar9 = std::operator<<((ostream *)&local_fc,"Object.rotation ");
    poVar9 = ref2::operator<<(poVar9,pBVar11);
    std::ostream::operator<<(poVar9,pcVar14);
    uVar15 = extraout_ECX_01;
  }
  uVar16 = uVar15;
  std::stringbuf::str();
  iVar1 = *(int *)((int)local_11c + -0xc);
  *(undefined1 *)(iVar1 + (int)local_11c) = std::string::_Rep::_S_terminal;
  (**(code **)(*(int *)param_1 + 0x10))(param_1,local_11c,iVar1,uVar15,uVar16);
  if ((*(int *)(this + 0x5c) != 0) &&
     (piVar10 = (int *)SmartItf<dice::ref2::geom::IGeometry,&dice::ref2::geom::IID_IGeometry>::query
                                 ((SmartItf<dice::ref2::geom::IGeometry,&dice::ref2::geom::IID_IGeometry>
                                   *)(this + 0x5c),io::IID_IConsoleSaveable), piVar10 != (int *)0x0)
     ) {
    (**(code **)(*piVar10 + 0xc))(piVar10,param_1,this,this);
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
  local_f8[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_f8);
  std::ostream::~ostream((ostream *)&local_fc);
  std::ios::~ios((ios *)&local_a4);
  return 1;
}

