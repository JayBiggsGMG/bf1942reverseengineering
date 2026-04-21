// Original: listVariables
// Cleaned: listVariables
// Address: 0x083E48A0


/* dice::ref2::io::OldConsole::listVariables(std::string const&) */

string * dice::ref2::io::OldConsole::listVariables(string *param_1)

{
  int *piVar1;
  size_t __n;
  char *__s2;
  int iVar2;
  ostream *poVar3;
  uint *puVar4;
  string *psVar5;
  int iVar6;
  int in_stack_00000008;
  int *in_stack_0000000c;
  ulong local_148;
  uint local_144;
  uint local_140;
  allocator local_13c [16];
  undefined4 local_12c [2];
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  char *local_100;
  char *local_fc;
  int local_f8;
  uint local_f4;
  locale local_f0 [8];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined4 local_cc;
  ios_base local_c8 [140];
  int local_3c [4];
  int local_2c [7];
  
  std::string::string(param_1,"",(allocator *)local_2c);
  local_148 = 0;
  iVar2 = *(int *)(in_stack_00000008 + 0x480);
  iVar6 = in_stack_00000008;
  if (-1 < iVar2) {
    do {
      local_3c[0] = *(int *)(iVar6 + 0x1d4);
      local_2c[0] = *(int *)(local_3c[0] + 8);
      if (local_2c[0] != local_3c[0]) {
        do {
          __n = *(size_t *)(*in_stack_0000000c + -0xc);
          *(undefined1 *)
           (*(int *)(local_2c[0] + 0x10) + *(int *)(*(int *)(local_2c[0] + 0x10) + -0xc)) =
               std::string::_Rep::_S_terminal;
          __s2 = *(char **)(local_2c[0] + 0x10);
          *(undefined1 *)(*in_stack_0000000c + *(int *)(*in_stack_0000000c + -0xc)) =
               std::string::_Rep::_S_terminal;
          iVar2 = strncasecmp((char *)*in_stack_0000000c,__s2,__n);
          if (iVar2 == 0) {
            std::ios_base::ios_base(local_c8);
            local_12c[0] = std::stringstream::VTT._8_4_;
            local_cc = 0x8712490;
            *(undefined4 *)((int)local_12c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
                 std::stringstream::VTT._12_4_;
            std::ios::init((EVP_PKEY_CTX *)
                           ((int)local_12c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)));
            local_124 = std::stringstream::VTT._16_4_;
            local_12c[1] = 0;
            *(undefined4 *)((int)&local_124 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
                 std::stringstream::VTT._20_4_;
            std::ios::init((EVP_PKEY_CTX *)
                           ((int)&local_124 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)));
            *(undefined4 *)((int)local_12c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
                 std::stringstream::VTT._24_4_;
            local_12c[0] = 0x87126a4;
            local_cc = 0x87126cc;
            local_124 = 0x87126b8;
            local_120 = 0x8712540;
            local_11c = 0;
            local_118 = 0;
            local_114 = 0x2000;
            local_110 = 0;
            local_10c = 0;
            local_108 = 0;
            local_104 = 0;
            local_100 = (char *)0x0;
            local_fc = (char *)0x0;
            local_f8 = 0;
            local_f4 = 0;
            std::locale::locale(local_f0);
            local_e8 = 0;
            local_e4 = 0;
            local_e0 = 0;
            local_dc = 0;
            local_d8 = 0;
            local_d4 = 0;
            local_120 = 0x8712610;
            LOCK();
            DAT_08712738 = DAT_08712738 + 1;
            UNLOCK();
            local_118 = std::string::_S_empty_rep_storage;
            local_d0 = &DAT_0871273c;
            local_114 = 0x200;
            local_f4 = 0x18;
            (*(code *)std::stringbuf::vtable._64_4_)(&local_120,0,0);
            std::ios::init((EVP_PKEY_CTX *)&local_cc);
            psVar5 = (string *)(local_2c[0] + 0x14);
            poVar3 = std::operator<<((ostream *)&local_124,(string *)(local_2c[0] + 0x10));
            poVar3 = std::operator<<(poVar3," ");
            std::operator<<(poVar3,psVar5);
            if (local_148 != 0) {
              poVar3 = std::operator<<((ostream *)&local_124," (");
              if (((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 0x40) == 0) &&
                 ((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 8) == 0)) {
                poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_148);
              }
              else {
                poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_148);
              }
              std::operator<<(poVar3,")");
            }
            std::ostream::operator<<((ostream *)&local_124,std::endl<char,std::char_traits<char>>);
            if ((local_f4 & 0x10) == 0) {
              std::string::string((string *)local_3c,(string *)&local_d0);
            }
            else {
              local_144 = *(uint *)(local_d0 + -0xc);
              if (local_100 < local_fc) {
                puVar4 = &local_144;
                local_140 = local_f8 - (int)local_100;
                if (*(uint *)(local_d0 + -0xc) <= (uint)(local_f8 - (int)local_100)) {
                  puVar4 = &local_140;
                }
                local_144 = *puVar4;
              }
              std::string::string<char*>
                        ((string *)local_3c,local_100,local_100 + local_144,local_13c);
            }
            std::string::append(param_1);
            LOCK();
            piVar1 = (int *)(local_3c[0] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
            }
            local_12c[0] = 0x87126a4;
            local_cc = 0x87126cc;
            local_124 = 0x87126b8;
            local_120 = 0x8712610;
            std::string::_Rep::_M_dispose((allocator *)(local_d0 + -0xc));
            std::streambuf::~streambuf((streambuf *)&local_120);
            std::iostream::~iostream((iostream *)local_12c);
            std::ios::~ios((ios *)&local_cc);
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
          local_3c[0] = *(int *)(iVar6 + 0x1d4);
        } while (local_2c[0] != local_3c[0]);
        iVar2 = *(int *)(in_stack_00000008 + 0x480);
      }
      local_148 = local_148 + 1;
      iVar6 = iVar6 + 0x44;
    } while ((int)local_148 <= iVar2);
  }
  return param_1;
}

