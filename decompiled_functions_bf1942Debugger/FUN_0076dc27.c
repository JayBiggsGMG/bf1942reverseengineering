/*
 * Program: BF1942_r.exe
 * Function: FUN_0076dc27
 * Entry: 0076dc27
 * Naming: address-based
 */


int FUN_0076dc27(void)

{
  size_t _Size;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  void *_Dst;
  int in_ECX;
  undefined4 *in_EDX;
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 *local_18;
  void *local_14;
  undefined4 local_10;
  undefined4 local_c;
  void *local_8;
  
  local_18 = in_EDX;
  local_14 = (void *)thunk_FUN_00494ed3(0xc00);
  local_c = CONCAT31(local_c._1_3_,1);
  local_10 = CONCAT31(local_10._1_3_,1);
  local_8 = local_14;
  if (in_ECX < 0x401) {
    if (in_ECX == 0x400) {
      iVar2 = 0;
      do {
        iVar1 = 0;
        do {
          FUN_0076d80e(iVar2,4,local_c,local_10);
          iVar1 = iVar1 + 1;
          local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
        } while (iVar1 < 4);
        iVar2 = iVar2 + 1;
        local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
      } while (iVar2 < 4);
      goto LAB_0076e65b;
    }
    if (in_ECX < 0x203) {
      if (in_ECX == 0x202) {
        iVar2 = 0;
        do {
          iVar1 = 0;
          do {
            FUN_0076d80e(iVar2,2,local_c,local_10);
            iVar1 = iVar1 + 1;
            local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
          } while (iVar1 < 8);
          iVar2 = iVar2 + 1;
          local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
        } while (iVar2 < 7);
        iVar2 = 0;
        do {
          FUN_0076da7b(4,4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 4);
        goto LAB_0076e65b;
      }
      if (in_ECX == 0x100) {
        iVar2 = 0;
        do {
          iVar1 = 0;
          do {
            FUN_0076d80e(iVar2,1,local_c,local_10);
            iVar1 = iVar1 + 1;
            local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
          } while (iVar1 < 0x10);
          iVar2 = iVar2 + 1;
          local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
        } while (iVar2 < 0x10);
        goto LAB_0076e65b;
      }
      if (in_ECX == 0x101) {
        iVar2 = 0;
        do {
          local_c = CONCAT31(local_c._1_3_,1);
          iVar1 = 0;
          do {
            FUN_0076d80e(iVar2,1,local_c,local_10);
            iVar1 = iVar1 + 1;
            local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
          } while (iVar1 < 0xf);
          iVar2 = iVar2 + 1;
          local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
        } while (iVar2 < 0x10);
        iVar2 = 0;
        do {
          FUN_0076d8d8(iVar2,2);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 8);
        goto LAB_0076e65b;
      }
      if (in_ECX == 0x102) {
        iVar2 = 0;
        do {
          iVar1 = 0;
          do {
            FUN_0076d80e(iVar2,1,local_c,local_10);
            iVar1 = iVar1 + 1;
            local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
          } while (iVar1 < 0x10);
          iVar2 = iVar2 + 1;
          local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
        } while (iVar2 < 0xf);
        iVar2 = 0;
        do {
          FUN_0076da7b(8,2);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 8);
        goto LAB_0076e65b;
      }
      if (in_ECX != 0x103) {
        if (in_ECX == 0x200) {
          iVar2 = 0;
          do {
            iVar1 = 0;
            do {
              FUN_0076d80e(iVar2,2,local_c,local_10);
              iVar1 = iVar1 + 1;
              local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
            } while (iVar1 < 8);
            iVar2 = iVar2 + 1;
            local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
          } while (iVar2 < 8);
          goto LAB_0076e65b;
        }
        if (in_ECX == 0x201) {
          iVar2 = 0;
          do {
            local_c = CONCAT31(local_c._1_3_,1);
            iVar1 = 0;
            do {
              FUN_0076d80e(iVar2,2,local_c,local_10);
              iVar1 = iVar1 + 1;
              local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
            } while (iVar1 < 7);
            iVar2 = iVar2 + 1;
            local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
          } while (iVar2 < 8);
          iVar2 = 0;
          do {
            FUN_0076d8d8(iVar2,4);
            iVar2 = iVar2 + 1;
          } while (iVar2 < 4);
          goto LAB_0076e65b;
        }
        goto LAB_0076e4a3;
      }
      iVar2 = 0;
      do {
        local_c = CONCAT31(local_c._1_3_,1);
        iVar1 = 0;
        do {
          FUN_0076d80e(iVar2,1,local_c,local_10);
          iVar1 = iVar1 + 1;
          local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
        } while (iVar1 < 0xf);
        iVar2 = iVar2 + 1;
        local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
      } while (iVar2 < 0xf);
      iVar2 = 0;
      do {
        FUN_0076d8d8(iVar2,2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 8);
      local_8 = (void *)((int)local_8 + -6);
      iVar2 = 0;
      do {
        FUN_0076da7b(8,2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 8);
    }
    else if (in_ECX == 0x203) {
      iVar2 = 0;
      do {
        local_c = CONCAT31(local_c._1_3_,1);
        iVar1 = 0;
        do {
          FUN_0076d80e(iVar2,2,local_c,local_10);
          iVar1 = iVar1 + 1;
          local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
        } while (iVar1 < 7);
        iVar2 = iVar2 + 1;
        local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
      } while (iVar2 < 7);
      iVar2 = 0;
      do {
        FUN_0076d8d8(iVar2,4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
      local_8 = (void *)((int)local_8 + -6);
      iVar2 = 0;
      do {
        FUN_0076da7b(4,4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
    }
    else {
      if (in_ECX == 0x204) {
        iVar2 = 0;
        do {
          local_c = CONCAT31(local_c._1_3_,1);
          iVar1 = 0;
          do {
            FUN_0076d80e(iVar2,2,local_c,local_10);
            iVar1 = iVar1 + 1;
            local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
          } while (iVar1 < 7);
          iVar2 = iVar2 + 1;
          local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
        } while (iVar2 < 8);
        iVar2 = 0;
        do {
          FUN_0076d96e(iVar2,4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 4);
        goto LAB_0076e65b;
      }
      if (in_ECX == 0x206) {
        iVar2 = 0;
        do {
          local_c = CONCAT31(local_c._1_3_,1);
          iVar1 = 0;
          do {
            FUN_0076d80e(iVar2,2,local_c,local_10);
            iVar1 = iVar1 + 1;
            local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
          } while (iVar1 < 7);
          iVar2 = iVar2 + 1;
          local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
        } while (iVar2 < 7);
        iVar2 = 0;
        do {
          FUN_0076d96e(iVar2,4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 4);
        local_8 = (void *)((int)local_8 + -6);
        iVar2 = 0;
        do {
          FUN_0076da7b(4,4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 4);
      }
      else {
        if (in_ECX == 0x208) {
          iVar2 = 0;
          do {
            iVar1 = 0;
            do {
              FUN_0076d80e(iVar2,2,local_c,local_10);
              iVar1 = iVar1 + 1;
              local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
            } while (iVar1 < 8);
            iVar2 = iVar2 + 1;
            local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
          } while (iVar2 < 7);
          iVar2 = 0;
          do {
            FUN_0076db18(4,4);
            iVar2 = iVar2 + 1;
          } while (iVar2 < 4);
          goto LAB_0076e65b;
        }
        if (in_ECX == 0x209) {
          iVar2 = 0;
          do {
            local_c = CONCAT31(local_c._1_3_,1);
            iVar1 = 0;
            do {
              FUN_0076d80e(iVar2,2,local_c,local_10);
              iVar1 = iVar1 + 1;
              local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
            } while (iVar1 < 7);
            iVar2 = iVar2 + 1;
            local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
          } while (iVar2 < 7);
          iVar2 = 0;
          do {
            FUN_0076d8d8(iVar2,4);
            iVar2 = iVar2 + 1;
          } while (iVar2 < 4);
          local_8 = (void *)((int)local_8 + -6);
          iVar2 = 0;
          do {
            FUN_0076db18(4,4);
            iVar2 = iVar2 + 1;
          } while (iVar2 < 4);
        }
        else {
          if (in_ECX != 0x20c) goto LAB_0076e4a3;
          iVar2 = 0;
          do {
            local_c = CONCAT31(local_c._1_3_,1);
            iVar1 = 0;
            do {
              FUN_0076d80e(iVar2,2,local_c,local_10);
              iVar1 = iVar1 + 1;
              local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
            } while (iVar1 < 7);
            iVar2 = iVar2 + 1;
            local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
          } while (iVar2 < 7);
          iVar2 = 0;
          do {
            FUN_0076d96e(iVar2,4);
            iVar2 = iVar2 + 1;
          } while (iVar2 < 4);
          local_8 = (void *)((int)local_8 + -6);
          iVar2 = 0;
          do {
            FUN_0076db18(4,4);
            iVar2 = iVar2 + 1;
          } while (iVar2 < 4);
        }
      }
    }
  }
  else if (in_ECX < 0x40a) {
    if (in_ECX == 0x409) {
      iVar2 = 0;
      do {
        local_c = CONCAT31(local_c._1_3_,1);
        iVar1 = 0;
        do {
          FUN_0076d80e(iVar2,4,local_c,local_10);
          iVar1 = iVar1 + 1;
          local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
        } while (iVar1 < 3);
        iVar2 = iVar2 + 1;
        local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
      } while (iVar2 < 3);
      iVar2 = 0;
      do {
        FUN_0076d8d8(iVar2,8);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 2);
      local_8 = (void *)((int)local_8 + -6);
      iVar2 = 0;
      do {
        FUN_0076db18(2,8);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 2);
    }
    else {
      if (in_ECX == 0x401) {
        iVar2 = 0;
        do {
          local_c = CONCAT31(local_c._1_3_,1);
          iVar1 = 0;
          do {
            FUN_0076d80e(iVar2,4,local_c,local_10);
            iVar1 = iVar1 + 1;
            local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
          } while (iVar1 < 3);
          iVar2 = iVar2 + 1;
          local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
        } while (iVar2 < 4);
        iVar2 = 0;
        do {
          FUN_0076d8d8(iVar2,8);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 2);
        goto LAB_0076e65b;
      }
      if (in_ECX == 0x402) {
        iVar2 = 0;
        do {
          iVar1 = 0;
          do {
            FUN_0076d80e(iVar2,4,local_c,local_10);
            iVar1 = iVar1 + 1;
            local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
          } while (iVar1 < 4);
          iVar2 = iVar2 + 1;
          local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
        } while (iVar2 < 3);
        iVar2 = 0;
        do {
          FUN_0076da7b(2,8);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 2);
        goto LAB_0076e65b;
      }
      if (in_ECX == 0x403) {
        iVar2 = 0;
        do {
          local_c = CONCAT31(local_c._1_3_,1);
          iVar1 = 0;
          do {
            FUN_0076d80e(iVar2,4,local_c,local_10);
            iVar1 = iVar1 + 1;
            local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
          } while (iVar1 < 3);
          iVar2 = iVar2 + 1;
          local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
        } while (iVar2 < 3);
        iVar2 = 0;
        do {
          FUN_0076d8d8(iVar2,8);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 2);
        local_8 = (void *)((int)local_8 + -6);
        iVar2 = 0;
        do {
          FUN_0076da7b(2,8);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 2);
      }
      else {
        if (in_ECX == 0x404) {
          iVar2 = 0;
          do {
            local_c = CONCAT31(local_c._1_3_,1);
            iVar1 = 0;
            do {
              FUN_0076d80e(iVar2,4,local_c,local_10);
              iVar1 = iVar1 + 1;
              local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
            } while (iVar1 < 3);
            iVar2 = iVar2 + 1;
            local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
          } while (iVar2 < 4);
          iVar2 = 0;
          do {
            FUN_0076d96e(iVar2,8);
            iVar2 = iVar2 + 1;
          } while (iVar2 < 2);
          goto LAB_0076e65b;
        }
        if (in_ECX != 0x406) {
          if (in_ECX == 0x408) {
            iVar2 = 0;
            do {
              iVar1 = 0;
              do {
                FUN_0076d80e(iVar2,4,local_c,local_10);
                iVar1 = iVar1 + 1;
                local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
              } while (iVar1 < 4);
              iVar2 = iVar2 + 1;
              local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
            } while (iVar2 < 3);
            iVar2 = 0;
            do {
              FUN_0076db18(2,8);
              iVar2 = iVar2 + 1;
            } while (iVar2 < 2);
            goto LAB_0076e65b;
          }
          goto LAB_0076e4a3;
        }
        iVar2 = 0;
        do {
          local_c = CONCAT31(local_c._1_3_,1);
          iVar1 = 0;
          do {
            FUN_0076d80e(iVar2,4,local_c,local_10);
            iVar1 = iVar1 + 1;
            local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
          } while (iVar1 < 3);
          iVar2 = iVar2 + 1;
          local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
        } while (iVar2 < 3);
        iVar2 = 0;
        do {
          FUN_0076d96e(iVar2,8);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 2);
        local_8 = (void *)((int)local_8 + -6);
        iVar2 = 0;
        do {
          FUN_0076da7b(2,8);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 2);
      }
    }
  }
  else if (in_ECX == 0x40c) {
    iVar2 = 0;
    do {
      local_c = CONCAT31(local_c._1_3_,1);
      iVar1 = 0;
      do {
        FUN_0076d80e(iVar2,4,local_c,local_10);
        iVar1 = iVar1 + 1;
        local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
      } while (iVar1 < 3);
      iVar2 = iVar2 + 1;
      local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
    } while (iVar2 < 3);
    iVar2 = 0;
    do {
      FUN_0076d96e(iVar2,8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    local_8 = (void *)((int)local_8 + -6);
    iVar2 = 0;
    do {
      FUN_0076db18(2,8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  }
  else {
    if (in_ECX == 0x800) {
      iVar2 = 0;
      do {
        iVar1 = 0;
        do {
          FUN_0076d80e(iVar2,8,local_c,local_10);
          iVar1 = iVar1 + 1;
          local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
        } while (iVar1 < 2);
        iVar2 = iVar2 + 1;
        local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
      } while (iVar2 < 2);
      goto LAB_0076e65b;
    }
    if (in_ECX == 0x804) {
      iVar2 = 0;
      do {
        FUN_0076d80e(iVar2,8,1,local_10);
        iVar2 = iVar2 + 1;
        local_10 = CONCAT31(local_10._1_3_,(char)local_10 == '\0');
      } while (iVar2 < 2);
      FUN_0076d96e(0,0x10);
      goto LAB_0076e65b;
    }
    if (in_ECX == 0x808) {
      iVar2 = 0;
      do {
        FUN_0076d80e(0,8,local_c,1);
        iVar2 = iVar2 + 1;
        local_c = CONCAT31(local_c._1_3_,(char)local_c == '\0');
      } while (iVar2 < 2);
      FUN_0076db18(1,0x10);
      goto LAB_0076e65b;
    }
    if (in_ECX != 0x80c) {
LAB_0076e4a3:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"Engine\\GeomPatchTerrain\\PatchCellGeometry.cpp");
      iVar2 = FUN_006018db(3,local_34,0x2e0,local_50);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Unknown code in PatchCellGeometry:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,in_ECX);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      goto LAB_0076e65b;
    }
    FUN_0076d80e(0,8,1,1);
    FUN_0076d96e(0,0x10);
    local_8 = (void *)((int)local_8 + -6);
    FUN_0076db18(1,0x10);
  }
  local_8 = (void *)((int)local_8 + -6);
LAB_0076e65b:
  iVar2 = (int)local_8 - (int)local_14 >> 1;
  _Size = iVar2 * 2;
  _Dst = (void *)thunk_FUN_00494ed3(_Size);
  *local_18 = _Dst;
  memcpy(_Dst,local_14,_Size);
  thunk_FUN_00494f9e(local_14);
  return iVar2;
}


