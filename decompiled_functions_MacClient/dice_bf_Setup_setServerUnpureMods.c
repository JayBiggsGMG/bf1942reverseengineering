/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setServerUnpureMods
 * Entry: 005e4a44
 * Naming: semantic
 */


/* dice::bf::Setup::setServerUnpureMods(std::string const&) */

void __thiscall dice::bf::Setup::setServerUnpureMods(Setup *this,string *param_1)

{
  string sVar1;
  longlong lVar2;
  bool bVar3;
  ushort uVar5;
  ulonglong uVar4;
  string *psVar6;
  int iVar7;
  ulonglong uVar8;
  string asStack_60 [8];
  string asStack_58 [8];
  uint local_50;
  uint local_4c;
  undefined1 *local_48;
  ref2 arStack_44 [12];
  ref2 arStack_38 [56];
  
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::clear
            ((__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> *)
             (this + 0x48c));
  local_50 = 0;
  uVar8 = 0;
  local_4c = 0;
  local_48 = (undefined1 *)0x0;
  while( true ) {
    lVar2 = -(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20;
    if (lVar2 < 0) {
      uVar4 = (ulonglong)*(uint *)(param_1 + 4);
    }
    else {
      uVar4 = (ulonglong)(byte)*param_1 & 0x7f;
    }
    if (uVar4 <= (uVar8 & 0xffffffff)) break;
    if (lVar2 < 0) {
      psVar6 = *(string **)(param_1 + 8);
    }
    else {
      psVar6 = param_1 + 1;
    }
    sVar1 = psVar6[(int)uVar8];
    if ((sVar1 == (string)0x20) || (sVar1 == (string)0x2c)) {
      if (((ulonglong)(byte)local_50._0_1_ << 0x20) >> 0x27 == 0) {
        uVar4 = (ulonglong)(byte)local_50._0_1_ & 0x7f;
      }
      else {
        uVar4 = (ulonglong)local_4c;
      }
      if (uVar4 != 0) {
        ref2::getLowerCase(arStack_44,(string *)&local_50);
        std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
        insert_one(asStack_60);
        std::string::~string((string *)arStack_44);
        if (((ulonglong)(byte)local_50._0_1_ << 0x20) >> 0x27 == 0) {
          local_50 = local_50 & 0x8000ffff;
        }
        else {
          *local_48 = 0;
          local_4c = 0;
        }
      }
    }
    else {
      bVar3 = false;
      if (((char)sVar1 < 0) || (0xff < (char)sVar1)) {
        bVar3 = true;
      }
      if (bVar3) {
        uVar5 = 0;
      }
      else {
        iVar7 = ___msl_GetThreadLocalData();
        uVar5 = *(ushort *)(*(int *)(*(int *)(iVar7 + 0x1b4) + 8) + (char)sVar1 * 2) & 9;
      }
      if (uVar5 != 0) {
        std::string::operator+=((string *)&local_50,(char)sVar1);
      }
    }
    uVar8 = uVar8 + 1;
  }
  if (((ulonglong)(byte)local_50._0_1_ << 0x20) >> 0x27 == 0) {
    uVar8 = (ulonglong)(byte)local_50._0_1_ & 0x7f;
  }
  else {
    uVar8 = (ulonglong)local_4c;
  }
  if (uVar8 != 0) {
    ref2::getLowerCase(arStack_38,(string *)&local_50);
    std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::insert_one
              (asStack_58);
    std::string::~string((string *)arStack_38);
  }
  std::string::~string((string *)&local_50);
  return;
}


