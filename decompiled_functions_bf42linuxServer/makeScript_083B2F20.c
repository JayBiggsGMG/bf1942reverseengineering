// Original: makeScript
// Cleaned: makeScript
// Address: 0x083B2F20


/* dice::ref2::geom::SimpleGeom::makeScript(dice::ref2::io::IStream*) */

bool __thiscall dice::ref2::geom::SimpleGeom::makeScript(SimpleGeom *this,IStream *param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  ostream *poVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  SimpleGeom *pSVar10;
  byte *pbVar11;
  byte *unaff_EDI;
  byte *pbVar12;
  bool bVar13;
  bool bVar14;
  code *pcVar15;
  undefined4 uVar16;
  SimpleGeom *local_130;
  uint local_124;
  uint local_120 [5];
  int local_10c;
  undefined *local_fc;
  undefined4 local_f8 [20];
  int local_a8;
  undefined *local_a4;
  ios_base local_a0 [144];
  
  std::ios_base::ios_base(local_a0);
  local_a4 = (undefined *)0x8712490;
  uVar16 = 0;
  std::ostream::ostream((ostream *)&local_fc,(streambuf *)(std::ostringstream::VTT + 4));
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  std::stringbuf::stringbuf((stringbuf *)local_f8,0x10,uVar16);
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  iVar7 = *(int *)(this + 0x30);
  if ((iVar7 == 0) || (*(int *)(iVar7 + 0x1c) != *(int *)(this + 0x10))) {
    poVar5 = std::operator<<((ostream *)&local_fc,"Object.geometry.type ");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x10));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x10));
    }
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    iVar7 = *(int *)(this + 0x30);
  }
  if (iVar7 == 0) {
LAB_083b3057:
    pSVar10 = this + 0x14;
    pcVar15 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_fc,"Object.geometry.scale ");
    poVar5 = ref2::operator<<(poVar5,(BaseVector3 *)pSVar10);
    std::ostream::operator<<(poVar5,pcVar15);
    iVar7 = *(int *)(this + 0x30);
  }
  else {
    fVar3 = *(float *)(iVar7 + 0x20);
    fVar4 = *(float *)(this + 0x14);
    bVar13 = false;
    unaff_EDI = (byte *)(iVar7 + 0x20);
    if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) == 0x40) {
      fVar3 = *(float *)(iVar7 + 0x24);
      fVar4 = *(float *)(this + 0x18);
      if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) == 0x40) {
        fVar3 = *(float *)(iVar7 + 0x28);
        fVar4 = *(float *)(this + 0x1c);
        if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) == 0x40) {
          bVar13 = true;
        }
      }
    }
    if (!bVar13) goto LAB_083b3057;
  }
  if (iVar7 == 0) {
LAB_083b30e7:
    pSVar10 = this + 0x20;
    pcVar15 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_fc,"Object.geometry.color ");
    poVar5 = ref2::operator<<(poVar5,(BaseVector3 *)pSVar10);
    std::ostream::operator<<(poVar5,pcVar15);
    iVar7 = *(int *)(this + 0x30);
  }
  else {
    fVar3 = *(float *)(iVar7 + 0x2c);
    fVar4 = *(float *)(this + 0x20);
    bVar13 = false;
    unaff_EDI = (byte *)(iVar7 + 0x2c);
    if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) == 0x40) {
      fVar3 = *(float *)(iVar7 + 0x30);
      fVar4 = *(float *)(this + 0x24);
      if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) == 0x40) {
        fVar3 = *(float *)(iVar7 + 0x34);
        fVar4 = *(float *)(this + 0x28);
        if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) == 0x40) {
          bVar13 = true;
        }
      }
    }
    if (!bVar13) goto LAB_083b30e7;
  }
  if (iVar7 != 0) {
    local_120[0] = *(uint *)(*(int *)(this + 0x2c) + -0xc);
    local_124 = *(uint *)(*(int *)(iVar7 + 0x38) + -0xc);
    puVar6 = &local_124;
    if (local_120[0] <= local_124) {
      puVar6 = local_120;
    }
    uVar9 = *puVar6;
    bVar13 = false;
    bVar14 = true;
    pbVar11 = *(byte **)(this + 0x2c);
    pbVar12 = *(byte **)(iVar7 + 0x38);
    do {
      unaff_EDI = pbVar12;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      unaff_EDI = pbVar12 + 1;
      bVar13 = *pbVar11 < *pbVar12;
      bVar14 = *pbVar11 == *pbVar12;
      pbVar11 = pbVar11 + 1;
      pbVar12 = unaff_EDI;
    } while (bVar14);
    iVar7 = (int)(char)((!bVar13 && !bVar14) - bVar13);
    if (iVar7 == 0) {
      iVar7 = local_120[0] - local_124;
    }
    if (iVar7 == 0) goto LAB_083b31d4;
  }
  local_130 = this + 0x2c;
  pcVar15 = std::endl<char,std::char_traits<char>>;
  poVar5 = std::operator<<((ostream *)&local_fc,"Object.geometry.shader");
  poVar5 = std::operator<<(poVar5,(string *)local_130);
  std::ostream::operator<<(poVar5,pcVar15);
LAB_083b31d4:
  pbVar11 = unaff_EDI;
  std::stringbuf::str();
  iVar7 = *(int *)(local_10c + -0xc);
  *(undefined1 *)(iVar7 + local_10c) = std::string::_Rep::_S_terminal;
  iVar8 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c,iVar7,unaff_EDI,pbVar11);
  iVar7 = *(int *)(local_10c + -0xc);
  LOCK();
  piVar1 = (int *)(local_10c + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c + -0xc));
  }
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_f8);
  std::ostream::~ostream((ostream *)&local_fc);
  std::ios::~ios((ios *)&local_a4);
  return iVar8 == iVar7;
}

