/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::DifFont
 * Entry: 0033ad54
 * Naming: semantic
 */


/* dice::font::DifFont::DifFont(std::string const&) */

void __thiscall dice::font::DifFont::DifFont(DifFont *this,string *param_1)

{
  DifFont *pDVar4;
  longlong lVar1;
  char *pcVar2;
  int iVar3;
  string local_1f0;
  char acStack_1ef [7];
  char *local_1e8;
  IStream aIStack_1e4 [12];
  IStream aIStack_1d8 [12];
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  ref2 arStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [16];
  undefined **local_138 [2];
  undefined **local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  locale alStack_114 [8];
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100;
  undefined **local_fc [15];
  undefined **local_c0 [2];
  undefined **local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  locale alStack_9c [8];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88;
  undefined **local_84 [33];
  
  _pDVar4 = (DifFont *)(longlong)(int)this;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(DifFont **)(this + 8) = this + 4;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(DifFont **)(this + 0x14) = this + 0x10;
  *(float *)(this + 0x1c) = 1.0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(DifFont **)(this + 0x2c) = this + 0x28;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  ref2::extractFileNameWithoutExt(arStack_1b4,param_1);
  std::string::assign((string *)(this + 0x48),(string *)arStack_1b4);
  std::string::~string((string *)arStack_1b4);
  std::string::string(asStack_1a8,"font/");
  bf::Setup::getLanguageStr();
  std::operator+(asStack_190,asStack_1a8,asStack_19c);
  std::string::string(asStack_184,"/");
  std::operator+(asStack_178,asStack_190,asStack_184);
  std::operator+(asStack_16c,asStack_178,(undefined8)(_pDVar4 + 0x48));
  std::operator+(&local_1f0,(char *)asStack_16c);
  std::string::~string(asStack_16c);
  std::string::~string(asStack_178);
  std::string::~string(asStack_184);
  std::string::~string(asStack_190);
  std::string::~string(asStack_19c);
  std::string::~string(asStack_1a8);
  pcVar2 = local_1e8;
  if (((ulonglong)(byte)local_1f0 << 0x20) >> 0x27 == 0) {
    pcVar2 = acStack_1ef;
  }
  ref2::menu::IStream::IStream(aIStack_1e4,pcVar2);
  lVar1 = ref2::menu::IStream::available(aIStack_1e4);
  if (lVar1 == 0) {
    std::string::string(asStack_160,"font/");
    std::operator+(asStack_154,asStack_160,(undefined8)(_pDVar4 + 0x48));
    std::operator+(asStack_148,(char *)asStack_154);
    std::string::assign(&local_1f0,asStack_148);
    std::string::~string(asStack_148);
    std::string::~string(asStack_154);
    std::string::~string(asStack_160);
    if (((ulonglong)(byte)local_1f0 << 0x20) >> 0x27 == 0) {
      local_1e8 = acStack_1ef;
    }
    ref2::menu::IStream::IStream(aIStack_1d8,local_1e8);
    lVar1 = ref2::menu::IStream::available(aIStack_1d8);
    if (lVar1 == 0) {
      ref2::menu::IStream::~IStream(aIStack_1d8);
      ref2::menu::IStream::~IStream(aIStack_1e4);
      std::string::~string(&local_1f0);
    }
    else {
      pcVar2 = operator_new__((ulong)lVar1);
      ref2::menu::IStream::readBuffer(aIStack_1d8,(int)pcVar2);
      local_fc[0] = &PTR__ios_00966b48;
      std::istream::istream((istream *)local_138,(streambuf *)&PTR_PTR_0096e7ac);
      local_130 = &PTR__streambuf_00966b08;
      local_138[0] = &PTR__istrstream_0096e764;
      local_fc[0] = &PTR__istrstream_0096e778;
      local_12c = 0;
      local_128 = 0;
      local_124 = 0;
      local_120 = 0;
      local_11c = 0;
      local_118 = 0;
      std::locale::locale(alStack_114);
      local_108 = 0;
      local_130 = &PTR__strstreambuf_00950bd8;
      local_10c = 0x80;
      local_104 = 0;
      local_100 = 0;
      std::strstreambuf::init((strstreambuf *)&local_130,pcVar2,(ulong)lVar1,(char *)0x0);
      while ((*(byte *)((int)&local_108 + (int)(local_138[0][-3] + 2)) & 2) == 0) {
        local_1cc = 0;
        local_1c8 = 0;
        local_1c4 = 0;
        std::operator>>(local_138,&local_1cc);
        iVar3 = std::string::compare((string *)&local_1cc,"header");
        if (iVar3 == 0) {
          buildHeader(this,(istream *)local_138);
        }
        else {
          iVar3 = std::string::compare((string *)&local_1cc,"kerning");
          if (iVar3 == 0) {
            buildKerningTable(this,(istream *)local_138);
          }
          else {
            iVar3 = std::string::compare((string *)&local_1cc,"glyphs");
            if (iVar3 == 0) {
              buildGlyphs(this,(istream *)local_138);
            }
          }
        }
        std::string::~string((string *)&local_1cc);
      }
      operator_delete__(pcVar2);
      *(undefined4 *)(this + 0x18) = 0;
      setResolution(_pDVar4,800,1);
      local_138[0] = &PTR__istrstream_0096e764;
      local_fc[0] = &PTR__istrstream_0096e778;
      std::strstreambuf::~strstreambuf((strstreambuf *)&local_130);
      local_138[0] = (undefined **)PTR_PTR_0096e7ac;
      *(undefined **)((int)local_138 + *(int *)(PTR_PTR_0096e7ac + -0xc)) = PTR_PTR_0096e7b0;
      local_fc[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_fc);
      ref2::menu::IStream::~IStream(aIStack_1d8);
      ref2::menu::IStream::~IStream(aIStack_1e4);
      std::string::~string(&local_1f0);
    }
  }
  else {
    pcVar2 = operator_new__((ulong)lVar1);
    ref2::menu::IStream::readBuffer(aIStack_1e4,(int)pcVar2);
    local_84[0] = &PTR__ios_00966b48;
    std::istream::istream((istream *)local_c0,(streambuf *)&PTR_PTR_0096e7ac);
    local_b8 = &PTR__streambuf_00966b08;
    local_c0[0] = &PTR__istrstream_0096e764;
    local_84[0] = &PTR__istrstream_0096e778;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    std::locale::locale(alStack_9c);
    local_90 = 0;
    local_b8 = &PTR__strstreambuf_00950bd8;
    local_94 = 0x80;
    local_8c = 0;
    local_88 = 0;
    std::strstreambuf::init((strstreambuf *)&local_b8,pcVar2,(ulong)lVar1,(char *)0x0);
    while ((*(byte *)((int)&local_90 + (int)(local_c0[0][-3] + 2)) & 2) == 0) {
      local_1c0 = 0;
      local_1bc = 0;
      local_1b8 = 0;
      std::operator>>(local_c0,&local_1c0);
      iVar3 = std::string::compare((string *)&local_1c0,"header");
      if (iVar3 == 0) {
        buildHeader(this,(istream *)local_c0);
      }
      else {
        iVar3 = std::string::compare((string *)&local_1c0,"kerning");
        if (iVar3 == 0) {
          buildKerningTable(this,(istream *)local_c0);
        }
        else {
          iVar3 = std::string::compare((string *)&local_1c0,"glyphs");
          if (iVar3 == 0) {
            buildGlyphs(this,(istream *)local_c0);
          }
        }
      }
      std::string::~string((string *)&local_1c0);
    }
    operator_delete__(pcVar2);
    *(undefined4 *)(this + 0x18) = 0;
    setResolution(_pDVar4,800,1);
    local_c0[0] = &PTR__istrstream_0096e764;
    local_84[0] = &PTR__istrstream_0096e778;
    std::strstreambuf::~strstreambuf((strstreambuf *)&local_b8);
    local_c0[0] = (undefined **)PTR_PTR_0096e7ac;
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096e7ac + -0xc)) = PTR_PTR_0096e7b0;
    local_84[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_84);
    ref2::menu::IStream::~IStream(aIStack_1e4);
    std::string::~string(&local_1f0);
  }
  return;
}


