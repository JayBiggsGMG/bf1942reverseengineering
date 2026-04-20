// Original: listConstants
// Cleaned: listConstants
// Address: 0x083E4D60


/* dice::ref2::io::OldConsole::listConstants(std::string const&) */

string * dice::ref2::io::OldConsole::listConstants(string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  ostream *poVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 *puVar9;
  int iVar10;
  int in_stack_00000008;
  int *in_stack_0000000c;
  int aiStackY_164 [2];
  uint uStack_150;
  undefined1 auStack_14c [12];
  int local_140;
  undefined1 local_13c [16];
  undefined4 local_12c [2];
  undefined4 local_124;
  undefined4 local_120 [20];
  int local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [140];
  int local_3c [4];
  int local_2c [7];
  
  std::string::string(param_1,"",(allocator *)local_2c);
  local_140 = 0;
  iVar5 = *(int *)(in_stack_00000008 + 0x480);
  puVar9 = auStack_14c;
  iVar10 = in_stack_00000008;
  if (-1 < iVar5) {
    do {
      local_3c[0] = *(int *)(iVar10 + 0x1e0);
      local_2c[0] = *(int *)(local_3c[0] + 8);
      if (local_2c[0] != local_3c[0]) {
        do {
          uVar8 = *(undefined4 *)(*in_stack_0000000c + -0xc);
          *(undefined1 *)
           (*(int *)(local_2c[0] + 0x10) + *(int *)(*(int *)(local_2c[0] + 0x10) + -0xc)) =
               std::string::_Rep::_S_terminal;
          uVar3 = *(undefined4 *)(local_2c[0] + 0x10);
          puVar4 = (undefined1 *)(*in_stack_0000000c + *(int *)(*in_stack_0000000c + -0xc));
          *puVar4 = std::string::_Rep::_S_terminal;
          *(undefined1 **)(puVar9 + -4) = puVar4;
          *(undefined4 *)(puVar9 + -8) = uVar8;
          *(undefined4 *)(puVar9 + -0xc) = uVar3;
          *(int *)(puVar9 + -0x10) = *in_stack_0000000c;
          *(undefined4 *)(puVar9 + -0x14) = 0x83e4df0;
          iVar5 = strncasecmp(*(char **)(puVar9 + -0x10),*(char **)(puVar9 + -0xc),
                              *(size_t *)(puVar9 + -8));
          if (iVar5 == 0) {
            *(undefined1 **)(puVar9 + -0x10) = local_c8;
            *(undefined4 *)(puVar9 + -0x14) = 0x83e4e57;
            std::ios_base::ios_base(*(ios_base **)(puVar9 + -0x10));
            local_cc = 0x8712490;
            *(undefined4 *)(puVar9 + -8) = 0;
            *(undefined4 *)(puVar9 + -0xc) = 0x87126fc;
            *(undefined4 **)(puVar9 + -0x10) = local_12c;
            *(undefined4 *)(puVar9 + -0x14) = 0x83e4e77;
            std::iostream::iostream(*(iostream **)(puVar9 + -0x10),*(streambuf **)(puVar9 + -0xc));
            local_12c[0] = 0x87126a4;
            *(undefined4 *)(puVar9 + -0xc) = 0x18;
            *(undefined4 **)(puVar9 + -0x10) = local_120;
            local_cc = 0x87126cc;
            local_124 = 0x87126b8;
            *(undefined4 *)(puVar9 + -0x14) = 0x83e4ea5;
            std::stringbuf::stringbuf();
            *(undefined4 **)(puVar9 + -0xc) = local_120;
            *(undefined4 **)(puVar9 + -0x10) = &local_cc;
            *(undefined4 *)(puVar9 + -0x14) = 0x83e4eba;
            std::ios::init(*(EVP_PKEY_CTX **)(puVar9 + -0x10));
            iVar5 = local_2c[0] + 0x14;
            *(int *)(puVar9 + -0xc) = local_2c[0] + 0x10;
            *(undefined4 **)(puVar9 + -0x10) = &local_124;
            *(undefined4 *)(puVar9 + -0x14) = 0x83e4ed2;
            poVar6 = std::operator<<(*(ostream **)(puVar9 + -0x10),*(string **)(puVar9 + -0xc));
            *(char **)(puVar9 + -0xc) = " ";
            *(ostream **)(puVar9 + -0x10) = poVar6;
            *(undefined4 *)(puVar9 + -0x14) = 0x83e4edf;
            poVar6 = std::operator<<(*(ostream **)(puVar9 + -0x10),*(char **)(puVar9 + -0xc));
            *(int *)(puVar9 + -0xc) = iVar5;
            *(ostream **)(puVar9 + -0x10) = poVar6;
            *(undefined4 *)(puVar9 + -0x14) = 0x83e4ee8;
            std::operator<<(*(ostream **)(puVar9 + -0x10),*(string **)(puVar9 + -0xc));
            uVar8 = extraout_ECX;
            if (local_140 != 0) {
              *(int *)(puVar9 + -4) = local_140;
              *(int *)(puVar9 + -8) = local_140;
              *(char **)(puVar9 + -0xc) = " (";
              *(undefined4 **)(puVar9 + -0x10) = &local_124;
              *(undefined4 *)(puVar9 + -0x14) = 0x83e4fcb;
              poVar6 = std::operator<<(*(ostream **)(puVar9 + -0x10),*(char **)(puVar9 + -0xc));
              uVar7 = *(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc);
              if (((uVar7 & 0x40) == 0) && (uVar7 = uVar7 & 8, uVar7 == 0)) {
                *(int *)(puVar9 + -4) = iVar5;
                *(int *)(puVar9 + -8) = iVar5;
                *(int *)(puVar9 + -0xc) = local_140;
                *(ostream **)(puVar9 + -0x10) = poVar6;
                *(undefined4 *)(puVar9 + -0x14) = 0x83e501b;
                uVar8 = std::ostream::operator<<
                                  (*(ostream **)(puVar9 + -0x10),*(long *)(puVar9 + -0xc));
              }
              else {
                *(uint *)(puVar9 + -4) = uVar7;
                *(uint *)(puVar9 + -8) = uVar7;
                *(int *)(puVar9 + -0xc) = local_140;
                *(ostream **)(puVar9 + -0x10) = poVar6;
                *(undefined4 *)(puVar9 + -0x14) = 0x83e4ff7;
                uVar8 = std::ostream::operator<<
                                  (*(ostream **)(puVar9 + -0x10),*(ulong *)(puVar9 + -0xc));
              }
              *(char **)(puVar9 + -0xc) = ")";
              *(undefined4 *)(puVar9 + -0x10) = uVar8;
              *(undefined4 *)(puVar9 + -0x14) = 0x83e5004;
              std::operator<<(*(ostream **)(puVar9 + -0x10),*(char **)(puVar9 + -0xc));
              uVar8 = extraout_ECX_01;
            }
            *(undefined4 *)(puVar9 + -4) = uVar8;
            *(undefined4 *)(puVar9 + -8) = uVar8;
            *(code **)(puVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
            *(undefined4 **)(puVar9 + -0x10) = &local_124;
            *(undefined4 *)(puVar9 + -0x14) = 0x83e4f09;
            std::ostream::operator<<
                      (*(ostream **)(puVar9 + -0x10),
                       *(_func_ostream_ptr_ostream_ptr **)(puVar9 + -0xc));
            *(undefined4 **)(puVar9 + -0xc) = local_120;
            *(int **)(puVar9 + -0x10) = local_3c;
            *(undefined4 *)(puVar9 + -0x14) = 0x83e4f18;
            std::stringbuf::str();
            *(int **)(puVar9 + -0x10) = local_3c;
            *(string **)(puVar9 + -0x14) = param_1;
            *(undefined4 *)(puVar9 + -0x18) = 0x83e4f2a;
            std::string::append(*(string **)(puVar9 + -0x14));
            iVar5 = local_3c[0] + -0xc;
            LOCK();
            piVar1 = (int *)(local_3c[0] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              *(undefined4 **)(puVar9 + -8) = &local_124;
              *(undefined4 **)(puVar9 + -0xc) = &local_124;
              *(undefined1 **)(puVar9 + -0x10) = local_13c;
              *(int *)(puVar9 + -0x14) = iVar5;
              *(undefined4 *)(puVar9 + -0x18) = 0x83e4fb9;
              std::string::_Rep::_M_destroy(*(allocator **)(puVar9 + -0x14));
              iVar5 = extraout_ECX_00;
            }
            *(int *)(puVar9 + -8) = iVar5;
            *(int *)(puVar9 + -0xc) = iVar5;
            *(undefined1 **)(puVar9 + -0x10) = local_13c;
            *(int *)(puVar9 + -0x14) = local_d0 + -0xc;
            local_12c[0] = 0x87126a4;
            local_cc = 0x87126cc;
            local_124 = 0x87126b8;
            local_120[0] = 0x8712610;
            *(undefined4 *)(puVar9 + -0x18) = 0x83e4f79;
            std::string::_Rep::_M_dispose(*(allocator **)(puVar9 + -0x14));
            *(undefined4 **)(puVar9 + -0x14) = local_120;
            *(undefined4 *)(puVar9 + -0x18) = 0x83e4f87;
            std::streambuf::~streambuf(*(streambuf **)(puVar9 + -0x14));
            *(undefined4 *)(puVar9 + -0x10) = 0x87126fc;
            *(undefined4 **)(puVar9 + -0x14) = local_12c;
            *(undefined4 *)(puVar9 + -0x18) = 0x83e4f9a;
            std::iostream::~iostream(*(iostream **)(puVar9 + -0x14));
            *(undefined4 **)(puVar9 + -0x14) = &local_cc;
            *(undefined4 *)(puVar9 + -0x18) = 0x83e4fa8;
            std::ios::~ios(*(ios **)(puVar9 + -0x14));
            puVar9 = puVar9 + -4;
          }
          *(int **)(puVar9 + -0x10) = local_2c;
          *(undefined4 *)(puVar9 + -0x14) = 0x83e4e03;
          std::_Rb_tree_base_iterator::_M_increment(*(_Rb_tree_base_iterator **)(puVar9 + -0x10));
          local_3c[0] = *(int *)(iVar10 + 0x1e0);
        } while (local_2c[0] != local_3c[0]);
        iVar5 = *(int *)(in_stack_00000008 + 0x480);
      }
      local_140 = local_140 + 1;
      iVar10 = iVar10 + 0x44;
    } while (local_140 <= iVar5);
  }
  return param_1;
}

