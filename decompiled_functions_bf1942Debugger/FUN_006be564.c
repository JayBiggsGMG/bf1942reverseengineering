/*
 * Program: BF1942_r.exe
 * Function: FUN_006be564
 * Entry: 006be564
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char FUN_006be564(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  char *pcVar1;
  FILE *_File;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  char *pcVar5;
  char local_414c [16576];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  char *local_38;
  char *local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  char *local_10;
  int local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x6be571;
  FUN_006be503();
  pcVar5 = "rb";
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_1);
  _File = fopen(pcVar1,pcVar5);
  if (_File == (FILE *)0x0) {
    uStack_8._3_1_ = '\0';
  }
  else {
    fread(&local_30,4,1,_File);
    fread(&local_2c,4,1,_File);
    local_1c = -1;
    local_10 = (char *)0x0;
    local_18 = 0;
    local_24 = 0;
    uStack_8._3_1_ = '\x01';
    local_c = 0;
    if (0 < local_30) {
      do {
        if (uStack_8._3_1_ == '\0') break;
        if ((local_c == 1) && (local_1c == -1)) {
          uStack_8._3_1_ = '\0';
          break;
        }
        if ((_File->_flag & 0x10) != 0) break;
        local_14 = 0;
        if (0 < local_2c) {
          do {
            if (uStack_8._3_1_ == '\0') break;
            pcVar1 = local_414c;
            do {
              if ((_File->_flag & 0x10) != 0) goto LAB_006be714;
              fread(local_28,2,1,_File);
              *pcVar1 = (char)local_28._0_2_;
              pcVar5 = pcVar1 + 1;
              if ((0 < local_14) && (0 < local_c)) {
                *pcVar5 = SUB21(local_28._0_2_,1);
                pcVar5 = pcVar1 + 2;
              }
              pcVar1 = pcVar5;
            } while (((char)local_28._0_2_ != '\0') || (SUB21(local_28._0_2_,1) != '\0'));
            if (local_c == 0) {
              if (local_1c == -1) {
                pcVar1 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::c_str(param_2);
                iVar2 = _stricmp(local_414c,pcVar1);
                if (iVar2 == 0) {
                  local_1c = local_14;
                  local_24 = FUN_006bdb3d(local_14);
                  local_10 = (char *)thunk_FUN_00494ed3(local_24);
                  *(char **)(local_20 + 0x4008) = local_10;
                }
              }
            }
            else {
              if (local_14 == 0) {
                local_38 = local_10;
              }
              else {
                if (local_14 != local_1c) goto LAB_006be714;
                local_34 = local_10;
                FUN_006bdbab();
                FUN_006be401(&local_38);
              }
              for (pcVar1 = local_414c; pcVar1 != pcVar5; pcVar1 = pcVar1 + 1) {
                local_18 = local_18 + 1;
                if (local_24 < local_18) {
                  uStack_8._3_1_ = '\0';
                  break;
                }
                *local_10 = *pcVar1;
                local_10 = local_10 + 1;
              }
            }
LAB_006be714:
            local_14 = local_14 + 1;
          } while (local_14 < local_2c);
        }
        local_c = local_c + 1;
      } while (local_c < local_30);
    }
    fclose(_File);
    if (local_24 < local_18) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"Engine\\Tool\\ExcelLexicon.cpp");
      iVar2 = FUN_006018db(4,local_54,0xa6,local_70);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_8c,"Lexicon memory failure %d %d",local_18,local_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    }
    if (uStack_8._3_1_ == '\0') {
      FUN_006be503();
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (local_20 + 0x400c),param_2);
    }
    if (local_1c == -1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_70,"Engine\\Tool\\ExcelLexicon.cpp");
      iVar2 = FUN_006018db(2,local_70,0xb0,local_54);
      pcVar5 = "\"";
      pcVar1 = "\" not found in lexicon \"";
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Language \"");
      pbVar4 = std::operator<<(pbVar4,param_2);
      pbVar4 = std::operator<<(pbVar4,pcVar1);
      pbVar4 = std::operator<<(pbVar4,param_1);
      std::operator<<(pbVar4,pcVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
  }
  return uStack_8._3_1_;
}


