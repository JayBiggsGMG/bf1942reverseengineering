// Original: makeScript
// Cleaned: makeScript
// Address: 0x081E5A60


/* dice::ref2::world::SimpleSoundTemplate::makeScript(dice::ref2::io::IStream*, std::string const&)
    */

bool __thiscall
dice::ref2::world::SimpleSoundTemplate::makeScript
          (SimpleSoundTemplate *this,IStream *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  allocator *paVar5;
  int iVar6;
  ostream *poVar7;
  int iVar8;
  uint *puVar9;
  string *psVar10;
  code *pcVar11;
  uint local_154;
  uint local_150;
  undefined4 *local_14c [4];
  int local_13c [4];
  undefined4 *local_12c [4];
  int local_11c [4];
  undefined4 *local_10c;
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
  *(undefined4 *)((int)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
       std::ostringstream::VTT._8_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)));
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
  local_10c = (undefined4 *)**(undefined4 **)(this + 8);
  paVar5 = (allocator *)(**(code **)(*objectTemplateManager + 0x54))(objectTemplateManager,param_2);
  uVar3 = *(uint *)(*(int *)paVar5 + -0xc);
  strlen("/");
  iVar6 = std::string::find_last_of((char *)paVar5,0x866d678,uVar3);
  std::string::string((string *)local_11c,(string *)paVar5,0,iVar6 + 1);
  if (this[4] == (SimpleSoundTemplate)0x0) {
    local_12c[0] = *(undefined4 **)(this + 8);
  }
  else {
    local_12c[0] = *(undefined4 **)(this + 8);
    if (local_10c != local_12c[0]) {
      pcVar11 = std::endl<char,std::char_traits<char>>;
      poVar7 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setAttachToListener 1");
      std::ostream::operator<<(poVar7,pcVar11);
      local_12c[0] = *(undefined4 **)(this + 8);
    }
  }
  if (local_10c != local_12c[0]) {
    do {
      std::string::string((string *)local_12c,(string *)(local_10c + 2));
      uVar3 = *(uint *)(local_11c[0] + -0xc);
      uVar4 = local_12c[0][-3];
      if (uVar4 < uVar3) {
        std::__throw_out_of_range("basic_string::substr");
      }
      std::string::string((string *)local_13c,(string *)local_12c,uVar3,uVar4);
      psVar10 = (string *)local_13c;
      paVar5 = (allocator *)0xffffffff;
      poVar7 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.loadSoundScript ");
      poVar7 = std::operator<<(poVar7,psVar10);
      std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      local_14c[0] = local_10c;
      local_10c = (undefined4 *)*local_10c;
      LOCK();
      piVar1 = local_12c[0] + -1;
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -3));
      }
      local_12c[0] = *(undefined4 **)(this + 8);
    } while (local_10c != local_12c[0]);
  }
  if ((local_cc & 0x10) == 0) {
    std::string::string((string *)local_14c,(string *)&local_a8);
  }
  else {
    local_154 = *(uint *)(local_a8 + -0xc);
    if (local_d8 < local_d4) {
      puVar9 = &local_154;
      local_150 = local_d0 - (int)local_d8;
      if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
        puVar9 = &local_150;
      }
      local_154 = *puVar9;
    }
    paVar5 = (allocator *)local_13c;
    std::string::string<char*>((string *)local_14c,local_d8,local_d8 + local_154,paVar5);
  }
  iVar6 = local_14c[0][-3];
  *(undefined1 *)(iVar6 + (int)local_14c[0]) = std::string::_Rep::_S_terminal;
  iVar8 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_14c[0],iVar6,paVar5);
  iVar6 = local_14c[0][-3];
  LOCK();
  piVar1 = local_14c[0] + -1;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
  }
  LOCK();
  piVar1 = (int *)(local_11c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
  }
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8 = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
  std::streambuf::~streambuf((streambuf *)&local_f8);
  std::ostream::~ostream((ostream *)&local_fc);
  std::ios::~ios((ios *)&local_a4);
  return iVar8 == iVar6;
}

