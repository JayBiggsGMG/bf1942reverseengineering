// Original: makeScript
// Cleaned: makeScript
// Address: 0x081E8F10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::EffectBundleTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::EffectBundleTemplate::makeScript(EffectBundleTemplate *this,IStream *param_1)

{
  int *piVar1;
  float fVar2;
  ulong uVar3;
  char cVar4;
  ostream *poVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  EffectBundleTemplate *pEVar9;
  EffectBundleTemplate *pEVar10;
  int local_10c;
  undefined *local_fc;
  undefined4 local_f8 [20];
  int local_a8;
  undefined *local_a4;
  ios_base local_a0 [144];
  
  cVar4 = BundleTemplate::makeScript((BundleTemplate *)this,param_1);
  bVar8 = false;
  if (cVar4 != '\0') {
    std::ios_base::ios_base(local_a0);
    local_a4 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_fc,(streambuf *)(std::ostringstream::VTT + 4));
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_f8,0x10);
    std::ios::init((EVP_PKEY_CTX *)&local_a4);
    fVar2 = *(float *)(this + 0x150);
    if ((byte)(fVar2 < _DAT_086648ec |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_086648ec)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.minDistanceUnderwaterSurface ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x150));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x154);
    if ((byte)(fVar2 < _DAT_086648ec |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_086648ec)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.maxDistanceUnderwaterSurface ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x154));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    pEVar10 = this + 0x170;
    for (uVar7 = 0; uVar7 < (uint)(*(int *)(this + 0x174) - *(int *)(this + 0x170) >> 2);
        uVar7 = uVar7 + 1) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.addWorkOnMaterial ");
      uVar3 = *(ulong *)(uVar7 * 4 + *(int *)(this + 0x170));
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar3);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar3);
      }
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    pEVar9 = pEVar10;
    std::stringbuf::str();
    iVar6 = *(int *)(local_10c + -0xc);
    *(undefined1 *)(iVar6 + local_10c) = std::string::_Rep::_S_terminal;
    iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c,iVar6,pEVar9,pEVar10);
    bVar8 = iVar6 == *(int *)(local_10c + -0xc);
    LOCK();
    piVar1 = (int *)(local_10c + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c + -0xc));
    }
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
  }
  return bVar8;
}

