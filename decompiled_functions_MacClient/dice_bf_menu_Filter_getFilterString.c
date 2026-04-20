/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::getFilterString
 * Entry: 004cea50
 * Naming: semantic
 */


/* dice::bf::menu::Filter::getFilterString(std::string&) */

undefined1 __thiscall dice::bf::menu::Filter::getFilterString(Filter *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_414;
  uint local_3f0;
  uint local_3d4;
  uint local_3b8;
  uint local_39c;
  uint local_384;
  uint local_364;
  uint local_348;
  uint local_330;
  menu local_2c4 [4];
  uint local_2c0;
  menu local_2b8 [4];
  uint local_2b4;
  menu local_2ac [4];
  uint local_2a8;
  menu local_2a0 [4];
  uint local_29c;
  menu local_294 [4];
  uint local_290;
  menu local_288 [4];
  uint local_284;
  menu local_27c [4];
  uint local_278;
  menu amStack_270 [12];
  menu amStack_264 [12];
  menu amStack_258 [12];
  menu amStack_24c [12];
  menu amStack_240 [12];
  string asStack_234 [12];
  string asStack_228 [12];
  string asStack_21c [12];
  menu amStack_210 [12];
  string asStack_204 [12];
  string asStack_1f8 [12];
  string asStack_1ec [12];
  string asStack_1e0 [12];
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  this[8] = (Filter)0x1;
  std::string::assign(param_1,"");
  get(amStack_270,*(Ref2System **)(this + 4),*(Data **)(this + 0x18));
  std::string::assign((string *)(this + 0xc),(string *)amStack_270);
  std::string::~string((string *)amStack_270);
  get(amStack_264,*(Ref2System **)(this + 4),*(Data **)(this + 0x28));
  std::string::assign((string *)(this + 0x1c),(string *)amStack_264);
  std::string::~string((string *)amStack_264);
  get(amStack_258,*(Ref2System **)(this + 4),*(Data **)(this + 0x40));
  std::string::assign((string *)(this + 0x34),(string *)amStack_258);
  std::string::~string((string *)amStack_258);
  get(amStack_24c,*(Ref2System **)(this + 4),*(Data **)(this + 0x58));
  std::string::assign((string *)(this + 0x4c),(string *)amStack_24c);
  std::string::~string((string *)amStack_24c);
  get(amStack_240,*(Ref2System **)(this + 4),*(Data **)(this + 0x68));
  std::string::assign((string *)(this + 0x5c),(string *)amStack_240);
  std::string::~string((string *)amStack_240);
  bVar1 = true;
  if ((longlong)(-(((ulonglong)(byte)this[0xc] << 0x20) >> 0x27) << 0x20) < 0) {
    local_414 = *(uint *)(this + 0x10);
  }
  else {
    local_414 = (byte)this[0xc] & 0x7f;
  }
  if (local_414 != 0) {
    std::string::string(asStack_234,"hostname");
    std::string::string(asStack_228,(string *)(this + 0xc));
    std::string::string(asStack_21c,"~");
    validateFilter(amStack_210,asStack_234,asStack_228,0);
    std::string::assign(param_1,(string *)amStack_210);
    std::string::~string((string *)amStack_210);
    std::string::~string(asStack_21c);
    std::string::~string(asStack_228);
    std::string::~string(asStack_234);
    if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3f0 = *(uint *)(param_1 + 4);
    }
    else {
      local_3f0 = (byte)*param_1 & 0x7f;
    }
    if (local_3f0 == 0) {
      std::string::string(asStack_204,"ERROR_INVALID_FILTER");
      BfMenu::showErrorDialog(bfMenu);
      std::string::~string(asStack_204);
      return 0;
    }
    bVar1 = false;
  }
  if ((longlong)(-(((ulonglong)(byte)this[0x1c] << 0x20) >> 0x27) << 0x20) < 0) {
    local_3d4 = *(uint *)(this + 0x20);
  }
  else {
    local_3d4 = (byte)this[0x1c] & 0x7f;
  }
  if (local_3d4 != 0) {
    if (bVar1) {
      std::string::string(asStack_1f8,"numplayers");
      std::string::string(asStack_1ec,(string *)(this + 0x1c));
      std::string::string(asStack_1e0,">");
      validateFilter(local_2c4,asStack_1f8,asStack_1ec,1);
      std::string::~string(asStack_1e0);
      std::string::~string(asStack_1ec);
      std::string::~string(asStack_1f8);
      if ((longlong)(-(((ulonglong)(byte)local_2c4[0] << 0x20) >> 0x27) << 0x20) < 0) {
        local_3b8 = local_2c0;
      }
      else {
        local_3b8 = (byte)local_2c4[0] & 0x7f;
      }
      if (local_3b8 == 0) {
        std::string::string(asStack_1d4,"ERROR_INVALID_FILTER");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_1d4);
        std::string::~string((string *)local_2c4);
        return 0;
      }
      std::string::append(param_1);
      bVar1 = false;
      std::string::~string((string *)local_2c4);
    }
    else {
      std::string::string(asStack_1c8,"numplayers");
      std::string::string(asStack_1bc,(string *)(this + 0x1c));
      std::string::string(asStack_1b0,">");
      validateFilter(local_2b8,asStack_1c8,asStack_1bc,1);
      std::string::~string(asStack_1b0);
      std::string::~string(asStack_1bc);
      std::string::~string(asStack_1c8);
      if ((longlong)(-(((ulonglong)(byte)local_2b8[0] << 0x20) >> 0x27) << 0x20) < 0) {
        local_39c = local_2b4;
      }
      else {
        local_39c = (byte)local_2b8[0] & 0x7f;
      }
      if (local_39c == 0) {
        std::string::string(asStack_1a4,"ERROR_INVALID_FILTER");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_1a4);
        std::string::~string((string *)local_2b8);
        return 0;
      }
      std::operator+(asStack_198,(char *)param_1);
      std::operator+(asStack_18c,asStack_198,local_2b8);
      std::string::assign(param_1,asStack_18c);
      std::string::~string(asStack_18c);
      std::string::~string(asStack_198);
      std::string::~string((string *)local_2b8);
    }
  }
  if ((longlong)(-(((ulonglong)(byte)this[0x34] << 0x20) >> 0x27) << 0x20) < 0) {
    local_384 = *(uint *)(this + 0x38);
  }
  else {
    local_384 = (byte)this[0x34] & 0x7f;
  }
  if (local_384 == 0) {
    *(undefined4 *)(this + 0x44) = 0xffffffff;
    *(undefined4 *)(this + 0x48) = 0;
  }
  else {
    std::string::string(asStack_180,(string *)(this + 0x34));
    uVar2 = validateNumericFilter(asStack_180,(longlong)(int)this + 0x44,3);
    *(undefined4 *)(this + 0x48) = uVar2;
    std::string::~string(asStack_180);
    if (*(int *)(this + 0x48) == 0) {
      *(undefined4 *)(this + 0x44) = 0xffffffff;
      std::string::string(asStack_174,"ERROR_INVALID_FILTER");
      BfMenu::showErrorDialog(bfMenu);
      std::string::~string(asStack_174);
      return 0;
    }
  }
  if ((longlong)(-(((ulonglong)(byte)this[0x34] << 0x20) >> 0x27) << 0x20) < 0) {
    local_364 = *(uint *)(this + 0x38);
  }
  else {
    local_364 = (byte)this[0x34] & 0x7f;
  }
  if (local_364 != 0) {
    std::string::string(asStack_168,"ping");
    std::string::string(asStack_15c,(string *)(this + 0x34));
    std::string::string(asStack_150,">");
    validateFilter(local_2ac,asStack_168,asStack_15c,1);
    std::string::~string(asStack_150);
    std::string::~string(asStack_15c);
    std::string::~string(asStack_168);
    if ((longlong)(-(((ulonglong)(byte)local_2ac[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_348 = local_2a8;
    }
    else {
      local_348 = (byte)local_2ac[0] & 0x7f;
    }
    if (local_348 == 0) {
      std::string::string(asStack_144,"ERROR_INVALID_FILTER");
      BfMenu::showErrorDialog(bfMenu);
      std::string::~string(asStack_144);
      std::string::~string((string *)local_2ac);
      return 0;
    }
    std::string::~string((string *)local_2ac);
  }
  if ((longlong)(-(((ulonglong)(byte)this[0x4c] << 0x20) >> 0x27) << 0x20) < 0) {
    local_330 = *(uint *)(this + 0x50);
  }
  else {
    local_330 = (byte)this[0x4c] & 0x7f;
  }
  if (local_330 != 0) {
    if (bVar1) {
      std::string::string(asStack_138,"gametype");
      std::string::string(asStack_12c,(string *)(this + 0x4c));
      std::string::string(asStack_120,"~");
      validateFilter(local_2a0,asStack_138,asStack_12c,0);
      std::string::~string(asStack_120);
      std::string::~string(asStack_12c);
      std::string::~string(asStack_138);
      if (-1 < (longlong)(-(((ulonglong)(byte)local_2a0[0] << 0x20) >> 0x27) << 0x20)) {
        local_29c = (byte)local_2a0[0] & 0x7f;
      }
      if (local_29c == 0) {
        std::string::string(asStack_114,"ERROR_INVALID_FILTER");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_114);
        std::string::~string((string *)local_2a0);
        return 0;
      }
      std::string::append(param_1);
      bVar1 = false;
      std::string::~string((string *)local_2a0);
    }
    else {
      std::string::string(asStack_108,"gametype");
      std::string::string(asStack_fc,(string *)(this + 0x4c));
      std::string::string(asStack_f0,"~");
      validateFilter(local_294,asStack_108,asStack_fc,0,asStack_f0);
      std::string::~string(asStack_f0);
      std::string::~string(asStack_fc);
      std::string::~string(asStack_108);
      if (-1 < (longlong)(-(((ulonglong)(byte)local_294[0] << 0x20) >> 0x27) << 0x20)) {
        local_290 = (byte)local_294[0] & 0x7f;
      }
      if (local_290 == 0) {
        std::string::string(asStack_e4,"ERROR_INVALID_FILTER");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_e4);
        std::string::~string((string *)local_294);
        return 0;
      }
      std::operator+(asStack_d8,(char *)param_1);
      std::operator+(asStack_cc,asStack_d8,local_294);
      std::string::assign(param_1,asStack_cc);
      std::string::~string(asStack_cc);
      std::string::~string(asStack_d8);
      std::string::~string((string *)local_294);
    }
  }
  if ((longlong)(-(((ulonglong)(byte)this[0x5c] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar3 = *(uint *)(this + 0x60);
  }
  else {
    uVar3 = (byte)this[0x5c] & 0x7f;
  }
  if (uVar3 != 0) {
    if (bVar1) {
      std::string::string(asStack_c0,"mapname");
      std::string::string(asStack_b4,(string *)(this + 0x5c));
      std::string::string(asStack_a8,"~");
      validateFilter(local_288,asStack_c0,asStack_b4,0);
      std::string::~string(asStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
      if (-1 < (longlong)(-(((ulonglong)(byte)local_288[0] << 0x20) >> 0x27) << 0x20)) {
        local_284 = (byte)local_288[0] & 0x7f;
      }
      if (local_284 == 0) {
        std::string::string(asStack_9c,"ERROR_INVALID_FILTER");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_9c);
        std::string::~string((string *)local_288);
        return 0;
      }
      std::string::append(param_1);
      std::string::~string((string *)local_288);
    }
    else {
      std::string::string(asStack_90,"mapname");
      std::string::string(asStack_84,(string *)(this + 0x5c));
      std::string::string(asStack_78,"~");
      validateFilter(local_27c,asStack_90,asStack_84,0);
      std::string::~string(asStack_78);
      std::string::~string(asStack_84);
      std::string::~string(asStack_90);
      if (-1 < (longlong)(-(((ulonglong)(byte)local_27c[0] << 0x20) >> 0x27) << 0x20)) {
        local_278 = (byte)local_27c[0] & 0x7f;
      }
      if (local_278 == 0) {
        std::string::string(asStack_6c,"ERROR_INVALID_FILTER");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_6c);
        std::string::~string((string *)local_27c);
        return 0;
      }
      std::operator+(asStack_60,(char *)param_1);
      std::operator+(asStack_54,asStack_60,local_27c);
      std::string::assign(param_1,asStack_54);
      std::string::~string(asStack_54);
      std::string::~string(asStack_60);
      std::string::~string((string *)local_27c);
    }
  }
  return 1;
}


