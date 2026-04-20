// Original: LocalMap
// Cleaned: LocalMap
// Address: 0x08602190


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::LocalMap::LocalMap(std::string const&, dice::ref2::geom::ITerrain*, bool, float,
   float, unsigned int, unsigned int, int, int) */

void __thiscall
dice::bf::ai::LocalMap::LocalMap
          (LocalMap *this,string *param_1,ITerrain *param_2,bool param_3,float param_4,float param_5
          ,uint param_6,uint param_7,int param_8,int param_9)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  void *pvVar4;
  ostream *poVar5;
  CellMap *this_00;
  uint *puVar6;
  uint uVar7;
  char *pcVar8;
  uint local_164;
  uint local_160;
  undefined1 *local_15c [4];
  allocator local_14c [64];
  undefined *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  char *local_e8;
  char *local_e4;
  int local_e0;
  uint local_dc;
  locale local_d8 [8];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 *local_b8;
  undefined *local_b4;
  ios_base local_b0 [132];
  int local_2c [7];
  
  *this = (LocalMap)0x0;
  std::string::string((string *)(this + 8),param_1);
  *(int *)(this + 0x10) = param_9;
  this[0x14] = (LocalMap)param_3;
  *(int *)(this + 0xc) = param_8;
  fVar3 = param_5 * _DAT_08665fa4;
  *(float *)(this + 0x1c) = param_4;
  *(uint *)(this + 0x24) = param_6;
  *(uint *)(this + 0x28) = param_7;
  *(ITerrain **)(this + 0x2c) = param_2;
  *(undefined4 *)(this + 0x18) = 0x4e6e6b28;
  *(float *)(this + 0x20) = fVar3;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 4) = 7;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_15c[0] = &DAT_0871273c;
  uVar7 = 0;
  pvVar4 = operator_new__(*(int *)(this + 0x28) * 4 + 4);
  *(void **)(this + 0x3c) = pvVar4;
  do {
    *(undefined4 *)(*(int *)(this + 0x3c) + uVar7 * 4) = 0;
    uVar7 = uVar7 + 1;
  } while (uVar7 <= *(uint *)(this + 0x28));
  std::string::assign((string *)local_15c);
  uVar7 = *(uint *)(this + 0x24);
  if (uVar7 <= *(uint *)(this + 0x28)) {
    do {
      std::ios_base::ios_base(local_b0);
      local_10c = (undefined *)std::ostringstream::VTT._4_4_;
      local_b4 = (undefined *)0x8712490;
      *(undefined4 *)((int)&local_10c + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
           std::ostringstream::VTT._8_4_;
      std::ios::init((EVP_PKEY_CTX *)
                     ((int)&local_10c + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)));
      local_10c = &DAT_0871267c;
      local_b4 = &DAT_08712690;
      local_108 = 0x8712540;
      local_104 = 0;
      local_100 = 0;
      local_fc = 0x2000;
      local_f8 = 0;
      local_f4 = 0;
      local_f0 = 0;
      local_ec = 0;
      local_e8 = (char *)0x0;
      local_e4 = (char *)0x0;
      local_e0 = 0;
      local_dc = 0;
      std::locale::locale(local_d8);
      local_d0 = 0;
      local_cc = 0;
      local_c8 = 0;
      local_c4 = 0;
      local_c0 = 0;
      local_bc = 0;
      local_108 = 0x8712610;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_100 = std::string::_S_empty_rep_storage;
      local_b8 = &DAT_0871273c;
      local_fc = 0x200;
      local_dc = 0x10;
      (*(code *)std::stringbuf::vtable._64_4_)(&local_108,0,0);
      std::ios::init((EVP_PKEY_CTX *)&local_b4);
      pcVar8 = "Level";
      poVar5 = std::operator<<((ostream *)&local_10c,param_1);
      poVar5 = std::operator<<(poVar5,pcVar8);
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar7);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar7);
      }
      std::operator<<(poVar5,"Map");
      iVar2 = *(int *)(this + 0x3c);
      this_00 = operator_new(0x4c);
      if ((local_dc & 0x10) == 0) {
        std::string::string((string *)local_2c,(string *)&local_b8);
      }
      else {
        local_164 = *(uint *)(local_b8 + -0xc);
        if (local_e8 < local_e4) {
          puVar6 = &local_164;
          local_160 = local_e0 - (int)local_e8;
          if (*(uint *)(local_b8 + -0xc) <= (uint)(local_e0 - (int)local_e8)) {
            puVar6 = &local_160;
          }
          local_164 = *puVar6;
        }
        std::string::string<char*>((string *)local_2c,local_e8,local_e8 + local_164,local_14c);
      }
      CellMap::CellMap(this_00,(string *)local_2c,uVar7,0,uVar7 + 6,param_8,param_9);
      *(CellMap **)(iVar2 + uVar7 * 4) = this_00;
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      uVar7 = uVar7 + 1;
      local_10c = &DAT_0871267c;
      local_b4 = &DAT_08712690;
      local_108 = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_b8 + -0xc));
      std::streambuf::~streambuf((streambuf *)&local_108);
      std::ostream::~ostream((ostream *)&local_10c);
      std::ios::~ios((ios *)&local_b4);
    } while (uVar7 <= *(uint *)(this + 0x28));
  }
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  return;
}

