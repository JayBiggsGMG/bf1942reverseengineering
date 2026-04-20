/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TokenStream::init
 * Entry: 0023220c
 * Naming: semantic
 */


/* dice::ref2::rend::TokenStream::init(unsigned int, unsigned char*) */

void __thiscall dice::ref2::rend::TokenStream::init(TokenStream *this,uint param_1,uchar *param_2)

{
  uchar uVar1;
  uchar uVar4;
  ulonglong uVar2;
  int iVar3;
  uchar *puVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  uint local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined4 local_94;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  undefined4 local_7c;
  string asStack_78 [12];
  int local_6c;
  string asStack_68 [12];
  int local_5c;
  string asStack_58 [16];
  string asStack_48 [12];
  int local_3c;
  string asStack_38 [12];
  int local_2c;
  
  uVar6 = 0;
  iVar7 = 1;
  uVar8 = 0;
  *(undefined4 *)(this + 0xc) = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  do {
    if (param_1 <= uVar8) {
      std::string::~string((string *)&local_84);
      return;
    }
    uVar1 = param_2[uVar8];
    if (uVar8 == param_1 - 1) {
      uVar4 = '\0';
    }
    else {
      uVar4 = param_2[uVar8 + 1];
    }
    if (uVar1 == '\"') {
      uVar6 = (ulonglong)(LZCOUNT((int)uVar6) << 0x20) >> 0x25;
    }
    else if ((uVar1 == '\t') || (uVar1 == ' ')) {
      if (uVar6 == 0) {
        if (((ulonglong)(byte)local_84._0_1_ << 0x20) >> 0x27 == 0) {
          uVar2 = (ulonglong)(byte)local_84._0_1_ & 0x7f;
        }
        else {
          uVar2 = (ulonglong)local_80;
        }
        if (uVar2 != 0) {
          std::string::string(asStack_78,(string *)&local_84);
          local_a0 = local_a0 & 0xffffff;
          local_6c = iVar7;
          __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE9push_backERKS2_N10Metrowerks8int2typeILi0EEE
                    (this,asStack_78,local_a0);
          std::string::~string(asStack_78);
          std::string::do_replace(&local_84,0,0xffffffffffffffff,0,0,local_9c);
        }
      }
      else {
        std::string::append((string *)&local_84,1,uVar1);
      }
    }
    else if ((uVar1 == ';') || ((byte)(uVar1 + 0x85) < 3)) {
      if (((ulonglong)(byte)local_84._0_1_ << 0x20) >> 0x27 == 0) {
        uVar2 = (ulonglong)(byte)local_84._0_1_ & 0x7f;
      }
      else {
        uVar2 = (ulonglong)local_80;
      }
      if (uVar2 != 0) {
        std::string::string(asStack_68,(string *)&local_84);
        local_98 = local_98 & 0xffffff;
        local_5c = iVar7;
        __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE9push_backERKS2_N10Metrowerks8int2typeILi0EEE
                  (this,asStack_68,local_98);
        std::string::~string(asStack_68);
        std::string::do_replace(&local_84,0,0xffffffffffffffff,0,0,local_94);
      }
      std::string::string(asStack_58,1,uVar1);
      std::string::string(asStack_48,asStack_58);
      local_90 = local_90 & 0xffffff;
      local_3c = iVar7;
      __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE9push_backERKS2_N10Metrowerks8int2typeILi0EEE
                (this,asStack_48,local_90);
      std::string::~string(asStack_48);
      std::string::~string(asStack_58);
    }
    else if ((uVar1 == '\n') || (uVar1 == '\r')) {
      if (((ulonglong)(byte)local_84._0_1_ << 0x20) >> 0x27 == 0) {
        uVar6 = (ulonglong)(byte)local_84._0_1_ & 0x7f;
      }
      else {
        uVar6 = (ulonglong)local_80;
      }
      if (uVar6 != 0) {
        std::string::string(asStack_38,(string *)&local_84);
        local_8c = local_8c & 0xffffff;
        local_2c = iVar7;
        __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE9push_backERKS2_N10Metrowerks8int2typeILi0EEE
                  (this,asStack_38,local_8c);
        std::string::~string(asStack_38);
        std::string::do_replace(&local_84,0,0xffffffffffffffff,0,0,local_88);
      }
      uVar6 = 0;
      if (uVar1 == '\n') {
        iVar7 = iVar7 + 1;
      }
    }
    else if ((uVar1 == '/') && (uVar4 == '/')) {
      iVar3 = param_1 - uVar8;
      puVar5 = param_2 + uVar8;
      if (uVar8 < param_1) {
        do {
          if ((*puVar5 == '\n') || (*puVar5 == '\r')) break;
          uVar8 = uVar8 + 1;
          puVar5 = puVar5 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar7 = iVar7 + 1;
    }
    else if ((uVar1 == '/') && (uVar4 == '*')) {
      uVar8 = uVar8 + 1;
      iVar3 = param_1 - uVar8;
      if (uVar8 < param_1) {
        do {
          uVar1 = (param_2 + uVar8)[-1];
          if ((uVar1 == '*') && (param_2[uVar8] == '/')) break;
          if (uVar1 == '\n') {
            iVar7 = iVar7 + 1;
          }
          uVar8 = uVar8 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    else {
      std::string::append((string *)&local_84,1,uVar1);
    }
    uVar8 = uVar8 + 1;
  } while( true );
}


