/*
 * Program: BF1942_r.exe
 * Function: FUN_00740f86
 * Entry: 00740f86
 * Naming: address-based
 */


void FUN_00740f86(uint param_1,uint *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  if ((param_1 & 1) != 0) {
    *param_2 = 2;
    param_2[1] = 0xc;
    param_2[2] = 0xc;
  }
  if ((param_1 & 4) != 0) {
    *param_2 = *param_2 | 4;
    param_2[1] = param_2[1] + 0x10;
    param_2[2] = param_2[2] + 0x10;
  }
  if ((param_1 & 0x200000) != 0) {
    *param_2 = *param_2 | 6;
    param_2[1] = param_2[1] + 4;
    param_2[2] = param_2[2] + 4;
  }
  if ((param_1 & 0x400000) != 0) {
    *param_2 = *param_2 | 8;
    param_2[1] = param_2[1] + 8;
    param_2[2] = param_2[2] + 8;
  }
  if ((param_1 & 0x800000) != 0) {
    *param_2 = *param_2 | 10;
    param_2[1] = param_2[1] + 0xc;
    param_2[2] = param_2[2] + 0xc;
  }
  if ((param_1 & 0x1000000) != 0) {
    *param_2 = *param_2 | 0xc;
    param_2[1] = param_2[1] + 0x10;
    param_2[2] = param_2[2] + 0x10;
  }
  if ((param_1 & 0x20000000) != 0) {
    *param_2 = *param_2 | 4;
    param_2[1] = param_2[1] + 4;
    param_2[2] = param_2[2] + 4;
  }
  if ((param_1 & 0x10) != 0) {
    *param_2 = *param_2 | 0x10;
    param_2[1] = param_2[1] + 0xc;
    param_2[2] = param_2[2] + 0xc;
  }
  if ((param_1 & 0x40) != 0) {
    *param_2 = *param_2 | 0x40;
    param_2[1] = param_2[1] + 4;
    param_2[2] = param_2[2] + 4;
  }
  if ((param_1 & 0x100) != 0) {
    *(byte *)param_2 = (byte)*param_2 | 0x80;
    param_2[1] = param_2[1] + 4;
    param_2[2] = param_2[2] + 4;
  }
  if ((param_1 & 0x200) == 0) {
    if ((param_1 & 0x400) != 0) {
      param_2[1] = param_2[1] + 8;
      param_2[2] = param_2[2] + 8;
      goto LAB_00741088;
    }
    if ((param_1 & 0x800) != 0) {
      *param_2 = *param_2 | 0x10000;
      param_2[1] = param_2[1] + 0xc;
      param_2[2] = param_2[2] + 0xc;
      goto LAB_00741088;
    }
    if ((param_1 & 0x2000000) != 0) {
      *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 2;
      param_2[1] = param_2[1] + 0x10;
      param_2[2] = param_2[2] + 0x10;
      goto LAB_00741088;
    }
  }
  else {
    *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 3;
    param_2[1] = param_2[1] + 4;
    param_2[2] = param_2[2] + 4;
LAB_00741088:
    iVar1 = 1;
  }
  if ((param_1 & 0x1000) == 0) {
    if ((param_1 & 0x2000) != 0) {
      param_2[1] = param_2[1] + 8;
      param_2[2] = param_2[2] + 8;
      goto LAB_007410d6;
    }
    if ((param_1 & 0x4000) != 0) {
      *param_2 = *param_2 | 0x40000;
      param_2[1] = param_2[1] + 0xc;
      param_2[2] = param_2[2] + 0xc;
      goto LAB_007410d6;
    }
    if ((param_1 & 0x4000000) != 0) {
      *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 8;
      param_2[1] = param_2[1] + 0x10;
      param_2[2] = param_2[2] + 0x10;
      goto LAB_007410d6;
    }
  }
  else {
    *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0xc;
    param_2[1] = param_2[1] + 4;
    param_2[2] = param_2[2] + 4;
LAB_007410d6:
    iVar1 = iVar1 + 1;
  }
  if ((param_1 & 0x8000) == 0) {
    if ((param_1 & 0x10000) != 0) {
      param_2[1] = param_2[1] + 8;
      param_2[2] = param_2[2] + 8;
      goto LAB_00741123;
    }
    if ((param_1 & 0x20000) != 0) {
      *param_2 = *param_2 | 0x100000;
      param_2[1] = param_2[1] + 0xc;
      param_2[2] = param_2[2] + 0xc;
      goto LAB_00741123;
    }
    if ((param_1 & 0x8000000) != 0) {
      *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0x20;
      param_2[1] = param_2[1] + 0x10;
      param_2[2] = param_2[2] + 0x10;
      goto LAB_00741123;
    }
  }
  else {
    *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0x30;
    param_2[1] = param_2[1] + 4;
    param_2[2] = param_2[2] + 4;
LAB_00741123:
    iVar1 = iVar1 + 1;
  }
  if ((param_1 & 0x40000) == 0) {
    if ((param_1 & 0x80000) == 0) {
      if ((param_1 & 0x100000) == 0) {
        if ((param_1 & 0x10000000) == 0) goto LAB_00741172;
        *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0x80;
        param_2[1] = param_2[1] + 0x10;
        param_2[2] = param_2[2] + 0x10;
      }
      else {
        *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0x40;
        param_2[1] = param_2[1] + 0xc;
        param_2[2] = param_2[2] + 0xc;
      }
    }
    else {
      param_2[1] = param_2[1] + 8;
      param_2[2] = param_2[2] + 8;
    }
  }
  else {
    *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0xc0;
    param_2[1] = param_2[1] + 4;
    param_2[2] = param_2[2] + 4;
  }
  iVar1 = iVar1 + 1;
LAB_00741172:
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) | 1;
    }
    else if (iVar1 == 2) {
      *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) | 2;
    }
    else if (iVar1 == 3) {
      *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) | 3;
    }
    else if (iVar1 == 4) {
      *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) | 4;
    }
    else if (iVar1 == 5) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendDX8\\DX8BlockManager.cpp");
      iVar1 = FUN_006018db(4,local_3c,0x25e,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Feeeeel!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  return;
}


