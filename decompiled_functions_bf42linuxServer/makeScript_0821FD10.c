// Original: makeScript
// Cleaned: makeScript
// Address: 0x0821FD10


/* dice::ref2::world::LodSelectorTemplateManager::makeScript(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::world::LodSelectorTemplateManager::makeScript
          (LodSelectorTemplateManager *this,IStream *param_1)

{
  int iVar1;
  int *piVar2;
  string *psVar3;
  ostream *poVar4;
  allocator *paVar5;
  undefined4 extraout_ECX;
  uint *puVar6;
  streambuf *unaff_EBX;
  undefined4 *puVar7;
  uint local_134;
  uint local_130;
  allocator local_12c [16];
  undefined *local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  char *local_f4;
  int local_f0;
  uint local_ec;
  locale local_e8 [8];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined *local_c4;
  ios_base local_c0 [132];
  int local_3c [4];
  int local_2c [7];
  
  local_2c[0] = *(int *)(*(int *)(this + 0xc) + 8);
  local_3c[0] = *(int *)(this + 0xc);
  if (local_2c[0] != local_3c[0]) {
    do {
      piVar2 = (int *)(**(code **)(**(int **)(local_2c[0] + 0x14) + 8))
                                (*(int **)(local_2c[0] + 0x14),io::IID_IConsoleSaveable,unaff_EBX,
                                 unaff_EBX);
      std::ios_base::ios_base(local_c0);
      local_11c = (undefined *)std::ostringstream::VTT._4_4_;
      local_c4 = (undefined *)0x8712490;
      *(undefined4 *)((int)&local_11c + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
           std::ostringstream::VTT._8_4_;
      std::ios::init((EVP_PKEY_CTX *)
                     ((int)&local_11c + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)));
      local_11c = &DAT_0871267c;
      local_c4 = &DAT_08712690;
      local_118 = 0x8712540;
      local_114 = 0;
      local_110 = 0;
      local_10c = 0x2000;
      local_108 = 0;
      local_104 = 0;
      local_100 = 0;
      local_fc = 0;
      local_f8 = (char *)0x0;
      local_f4 = (char *)0x0;
      local_f0 = 0;
      local_ec = 0;
      std::locale::locale(local_e8);
      local_e0 = 0;
      local_dc = 0;
      local_d8 = 0;
      local_d4 = 0;
      local_d0 = 0;
      local_cc = 0;
      local_118 = 0x8712610;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_110 = std::string::_S_empty_rep_storage;
      local_c8 = &DAT_0871273c;
      local_10c = 0x200;
      local_ec = 0x10;
      (*(code *)std::stringbuf::vtable._64_4_)((streambuf *)&local_118,0,0);
      puVar7 = &local_118;
      std::ios::init((EVP_PKEY_CTX *)&local_c4);
      psVar3 = (string *)
               (**(code **)(**(int **)(local_2c[0] + 0x14) + 0x14))
                         (*(int **)(local_2c[0] + 0x14),puVar7);
      poVar4 = std::operator<<((ostream *)&local_11c,"rem\r\rem *** ");
      poVar4 = std::operator<<(poVar4,psVar3);
      paVar5 = (allocator *)std::operator<<(poVar4," ***\r\nrem\r\n");
      if (piVar2 == (int *)0x0) {
        paVar5 = (allocator *)
                 std::operator<<((ostream *)&local_11c,
                                 "rem LodSelector template doesn\'t support saving to console!\r\n")
        ;
      }
      if ((local_ec & 0x10) == 0) {
        std::string::string((string *)local_3c,(string *)&local_c8);
      }
      else {
        local_134 = *(uint *)(local_c8 + -0xc);
        if (local_f8 < local_f4) {
          puVar6 = &local_134;
          local_130 = local_f0 - (int)local_f8;
          if (*(uint *)(local_c8 + -0xc) <= (uint)(local_f0 - (int)local_f8)) {
            puVar6 = &local_130;
          }
          local_134 = *puVar6;
        }
        paVar5 = local_12c;
        std::string::string<char*>((string *)local_3c,local_f8,local_f8 + local_134,paVar5);
      }
      iVar1 = *(int *)(local_3c[0] + -0xc);
      *(undefined1 *)(iVar1 + local_3c[0]) = std::string::_Rep::_S_terminal;
      (**(code **)(*(int *)param_1 + 0x10))(param_1,local_3c[0],iVar1,paVar5);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))(piVar2,param_1,extraout_ECX,extraout_ECX);
      }
      LOCK();
      piVar2 = (int *)(local_3c[0] + -4);
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      local_11c = &DAT_0871267c;
      local_c4 = &DAT_08712690;
      local_118 = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_c8 + -0xc));
      unaff_EBX = (streambuf *)&local_118;
      std::streambuf::~streambuf((streambuf *)&local_118);
      std::ostream::~ostream((ostream *)&local_11c);
      std::ios::~ios((ios *)&local_c4);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      local_3c[0] = *(int *)(this + 0xc);
    } while (local_2c[0] != local_3c[0]);
  }
  return 1;
}

