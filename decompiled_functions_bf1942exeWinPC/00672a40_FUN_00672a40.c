// Function: FUN_00672a40
// Address: 00672a40


void FUN_00672a40(uint param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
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
      uVar2 = param_2[2] + 8;
      goto LAB_00672b57;
    }
    if ((param_1 & 0x800) != 0) {
      *param_2 = *param_2 | 0x10000;
      param_2[1] = param_2[1] + 0xc;
      uVar2 = param_2[2] + 0xc;
      goto LAB_00672b57;
    }
    if ((param_1 & 0x2000000) != 0) {
      *param_2 = *param_2 | 0x20000;
      param_2[1] = param_2[1] + 0x10;
      uVar2 = param_2[2] + 0x10;
      goto LAB_00672b57;
    }
  }
  else {
    *param_2 = *param_2 | 0x30000;
    param_2[1] = param_2[1] + 4;
    uVar2 = param_2[2] + 4;
LAB_00672b57:
    param_2[2] = uVar2;
    iVar1 = 1;
  }
  if ((param_1 & 0x1000) == 0) {
    if ((param_1 & 0x2000) != 0) {
      param_2[1] = param_2[1] + 8;
      param_2[2] = param_2[2] + 8;
      goto LAB_00672ba0;
    }
    if ((param_1 & 0x4000) != 0) {
      *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 4;
      param_2[1] = param_2[1] + 0xc;
      param_2[2] = param_2[2] + 0xc;
      goto LAB_00672ba0;
    }
    if ((param_1 & 0x4000000) != 0) {
      *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 8;
      param_2[1] = param_2[1] + 0x10;
      param_2[2] = param_2[2] + 0x10;
      goto LAB_00672ba0;
    }
  }
  else {
    *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0xc;
    param_2[1] = param_2[1] + 4;
    param_2[2] = param_2[2] + 4;
LAB_00672ba0:
    iVar1 = iVar1 + 1;
  }
  if ((char)(param_1 >> 8) < '\0') {
    *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0x30;
    param_2[1] = param_2[1] + 4;
    param_2[2] = param_2[2] + 4;
LAB_00672be7:
    iVar1 = iVar1 + 1;
  }
  else {
    if ((param_1 & 0x10000) != 0) {
      param_2[1] = param_2[1] + 8;
      param_2[2] = param_2[2] + 8;
      goto LAB_00672be7;
    }
    if ((param_1 & 0x20000) != 0) {
      *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0x10;
      param_2[1] = param_2[1] + 0xc;
      param_2[2] = param_2[2] + 0xc;
      goto LAB_00672be7;
    }
    if ((param_1 & 0x8000000) != 0) {
      *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0x20;
      param_2[1] = param_2[1] + 0x10;
      param_2[2] = param_2[2] + 0x10;
      goto LAB_00672be7;
    }
  }
  if ((param_1 & 0x40000) == 0) {
    if ((param_1 & 0x80000) != 0) {
      param_2[1] = param_2[1] + 8;
      uVar2 = param_2[2] + 8;
      goto LAB_00672c60;
    }
    if ((param_1 & 0x100000) == 0) {
      if ((param_1 & 0x10000000) == 0) goto LAB_00672c64;
      uVar3 = param_2[1] + 0x10;
      *param_2 = *param_2 | 0x800000;
      uVar2 = param_2[2] + 0x10;
      goto LAB_00672c5d;
    }
    *param_2 = *param_2 | 0x400000;
    param_2[1] = param_2[1] + 0xc;
    param_2[2] = param_2[2] + 0xc;
  }
  else {
    uVar3 = param_2[1] + 4;
    *param_2 = *param_2 | 0xc00000;
    uVar2 = param_2[2] + 4;
LAB_00672c5d:
    param_2[1] = uVar3;
LAB_00672c60:
    param_2[2] = uVar2;
  }
  iVar1 = iVar1 + 1;
LAB_00672c64:
  switch(iVar1) {
  case 1:
    *param_2 = *param_2 | 0x100;
    return;
  case 2:
    *param_2 = *param_2 | 0x200;
    return;
  case 3:
    *param_2 = *param_2 | 0x300;
    return;
  case 4:
    *param_2 = *param_2 | 0x400;
    return;
  case 5:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    iVar1 = FUN_005821a0(4,local_dc,0,local_f8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"Feeeeel!")
    ;
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  }
  return;
}


