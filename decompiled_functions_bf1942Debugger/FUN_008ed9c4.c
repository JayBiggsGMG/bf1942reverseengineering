/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed9c4
 * Entry: 008ed9c4
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char FUN_008ed9c4(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  FILE *_File;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *_Str2;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char local_4034 [16384];
  char *local_34;
  char *local_30;
  int local_2c;
  int local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  local_8 = (char *)0x8ed9d1;
  FUN_008ed94b();
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    pcVar2 = (char *)(param_1 + 4);
  }
  else {
    pcVar2 = *(char **)(param_1 + 4);
  }
  _File = fopen(pcVar2,"rb");
  if (_File == (FILE *)0x0) {
    param_1._3_1_ = '\0';
  }
  else {
    fread(&local_2c,4,1,_File);
    fread(&local_1c,4,1,_File);
    local_18 = -1;
    local_8 = (char *)0x0;
    local_20 = 0;
    local_28 = 0;
    param_1._3_1_ = '\x01';
    local_c = 0;
    if (0 < local_2c) {
      do {
        if (param_1._3_1_ == '\0') break;
        if ((local_c == 1) && (local_18 == -1)) {
          param_1._3_1_ = '\0';
          break;
        }
        if ((_File->_flag & 0x10) != 0) break;
        local_10 = 0;
        if (0 < local_1c) {
          do {
            if (param_1._3_1_ == '\0') break;
            pcVar2 = local_4034;
            do {
              if ((_File->_flag & 0x10) != 0) goto LAB_008edb96;
              fread(local_24,2,1,_File);
              *pcVar2 = (char)local_24._0_2_;
              pcVar3 = pcVar2 + 1;
              if ((0 < local_10) && (0 < local_c)) {
                *pcVar3 = SUB21(local_24._0_2_,1);
                pcVar3 = pcVar2 + 2;
              }
              pcVar2 = pcVar3;
            } while (((char)local_24._0_2_ != '\0') || (SUB21(local_24._0_2_,1) != '\0'));
            if (local_c == 0) {
              if (local_18 == -1) {
                if (*(uint *)(param_2 + 0x18) < 0x10) {
                  _Str2 = param_2 + 4;
                }
                else {
                  _Str2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            **)(param_2 + 4);
                }
                iVar1 = _stricmp(local_4034,(char *)_Str2);
                if (iVar1 == 0) {
                  local_18 = local_10;
                  local_28 = FUN_008ec81a(local_10);
                  local_8 = (char *)thunk_FUN_00494ed3(local_28);
                  *(char **)(local_14 + 0x4000) = local_8;
                }
              }
            }
            else {
              if (local_10 == 0) {
                local_34 = local_8;
                printf("found key:%s\n",local_4034);
              }
              else {
                if (local_10 != local_18) goto LAB_008edb96;
                local_30 = local_8;
                FUN_008ec888();
                FUN_008ed861(&local_34);
              }
              for (pcVar2 = local_4034; pcVar2 != pcVar3; pcVar2 = pcVar2 + 1) {
                local_20 = local_20 + 1;
                if (local_28 < local_20) {
                  param_1._3_1_ = '\0';
                  break;
                }
                *local_8 = *pcVar2;
                local_8 = local_8 + 1;
              }
            }
LAB_008edb96:
            local_10 = local_10 + 1;
          } while (local_10 < local_1c);
        }
        local_c = local_c + 1;
      } while (local_c < local_2c);
    }
    fclose(_File);
    if (param_1._3_1_ == '\0') {
      FUN_008ed94b();
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (local_14 + 0x4004),param_2);
    }
  }
  return param_1._3_1_;
}


