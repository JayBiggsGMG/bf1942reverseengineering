/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::getBanList
 * Entry: 0027a600
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::getBanList(std::list<std::string, std::allocator<std::string > >&,
   __bool8) */

undefined8 __thiscall
dice::ref2::io::NetServer::getBanList(NetServer *this,int param_1,char param_3)

{
  int iVar1;
  time_t tVar2;
  ulonglong uVar3;
  time_t tStack_1a0;
  NetServer *local_19c;
  NetServer *local_198;
  undefined1 auStack_194 [4];
  undefined4 local_190;
  int local_18c;
  undefined1 auStack_188 [4];
  int local_184;
  undefined1 auStack_180 [4];
  int local_17c;
  undefined1 auStack_178 [4];
  int local_174;
  undefined1 auStack_170 [4];
  int local_16c;
  undefined1 auStack_168 [4];
  int local_164;
  undefined1 auStack_160 [4];
  int local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [16];
  char acStack_70 [112];
  
  local_18c = param_1 + 4;
  local_190 = *(undefined4 *)(param_1 + 8);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_194,param_1,&local_190,&local_18c);
  tVar2 = _time(&tStack_1a0);
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  if (param_3 == '\0') {
    std::string::assign((string *)&local_140,"key:");
    std::string::assign((string *)&local_158,"");
    std::string::assign((string *)&local_14c," :");
  }
  else {
    std::string::assign((string *)&local_158,"IP: ");
    std::string::assign((string *)&local_140,"Key: ");
    std::string::assign((string *)&local_14c," Time Left: ");
  }
  local_134 = 0;
  local_130 = 0;
  local_12c = 0;
  local_19c = *(NetServer **)(this + 0xe4);
  while (local_19c != this + 0xe0) {
    iVar1 = *(int *)(local_19c + 0x1c);
    if (iVar1 == 1) {
      std::operator+(asStack_11c,&local_158,local_19c + 0xc);
      std::operator+(asStack_110,(char *)asStack_11c);
      local_184 = param_1 + 4;
      __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                (auStack_188,param_1,&local_184,asStack_110);
      std::string::~string(asStack_110);
      std::string::~string(asStack_11c);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        if (param_3 == '\0') {
          uVar3 = (ulonglong)*(uint *)(local_19c + 0x18);
        }
        else {
          uVar3 = (ulonglong)*(uint *)(local_19c + 0x18) - (longlong)tVar2;
        }
        _sprintf(acStack_70,"%d",uVar3);
        std::operator+(asStack_104,&local_158,local_19c + 0xc);
        std::operator+(asStack_f8,asStack_104,&local_14c);
        std::operator+(asStack_ec,(char *)asStack_f8);
        local_17c = param_1 + 4;
        __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                  (auStack_180,param_1,&local_17c,asStack_ec);
        std::string::~string(asStack_ec);
        std::string::~string(asStack_f8);
        std::string::~string(asStack_104);
      }
    }
    else if ((iVar1 < 3) && (param_3 != '\0')) {
      std::operator+(asStack_e0,&local_158,local_19c + 0xc);
      std::operator+(asStack_d4,(char *)asStack_e0);
      local_174 = param_1 + 4;
      __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                (auStack_178,param_1,&local_174,asStack_d4);
      std::string::~string(asStack_d4);
      std::string::~string(asStack_e0);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_19c);
  }
  std::string::~string((string *)&local_134);
  local_128 = 0;
  local_124 = 0;
  local_120 = 0;
  local_198 = *(NetServer **)(this + 0xd8);
  while (local_198 != this + 0xd4) {
    iVar1 = *(int *)(local_198 + 0x1c);
    if (iVar1 == 1) {
      std::operator+(asStack_c8,&local_140,local_198 + 0xc);
      std::operator+(asStack_bc,(char *)asStack_c8);
      local_16c = param_1 + 4;
      __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                (auStack_170,param_1,&local_16c,asStack_bc);
      std::string::~string(asStack_bc);
      std::string::~string(asStack_c8);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        if (param_3 == '\0') {
          uVar3 = (ulonglong)*(uint *)(local_198 + 0x18);
        }
        else {
          uVar3 = (ulonglong)*(uint *)(local_198 + 0x18) - (longlong)tVar2;
        }
        _sprintf(acStack_70,"%d",uVar3);
        std::operator+(asStack_b0,&local_140,local_198 + 0xc);
        std::operator+(asStack_a4,asStack_b0,&local_14c);
        std::operator+(asStack_98,(char *)asStack_a4);
        local_164 = param_1 + 4;
        __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                  (auStack_168,param_1,&local_164,asStack_98);
        std::string::~string(asStack_98);
        std::string::~string(asStack_a4);
        std::string::~string(asStack_b0);
      }
    }
    else if ((iVar1 < 3) && (param_3 != '\0')) {
      std::operator+(asStack_8c,&local_140,local_198 + 0xc);
      std::operator+(asStack_80,(char *)asStack_8c);
      local_15c = param_1 + 4;
      __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                (auStack_160,param_1,&local_15c,asStack_80);
      std::string::~string(asStack_80);
      std::string::~string(asStack_8c);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_198);
  }
  std::string::~string((string *)&local_128);
  std::string::~string((string *)&local_140);
  std::string::~string((string *)&local_14c);
  std::string::~string((string *)&local_158);
  return 1;
}


