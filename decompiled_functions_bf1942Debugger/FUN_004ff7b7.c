/*
 * Program: BF1942_r.exe
 * Function: FUN_004ff7b7
 * Entry: 004ff7b7
 * Naming: address-based
 */


void FUN_004ff7b7(uint param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar4 = param_1;
  uVar3 = FUN_00603842();
  param_1 = 0;
  *(undefined4 *)(in_ECX + 0x30) = uVar3;
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
    param_3 = CONCAT31(param_3._1_3_,1);
  }
  if ((char)param_3 != '\0') {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    uVar7 = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 1;
  }
  else {
    if (*(int *)(in_ECX + 0x24) == 0x10) {
      *(uint *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1U & 0xf;
      *(undefined4 *)(in_ECX + 0x24) = 0xf;
    }
    uVar6 = *(uint *)(in_ECX + 0x28);
    uVar7 = uVar6 + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = uVar7;
    if (uVar6 != uVar7) {
      memcpy((void *)(uVar7 * 0x5c + *(int *)(in_ECX + 0xfc)),
             (void *)(uVar6 * 0x5c + *(int *)(in_ECX + 0xfc)),0x5c);
    }
  }
  cVar1 = FUN_006034c9(&param_1,0x18);
  if (cVar1 == '\0') {
    *(undefined4 *)(iVar4 + 0x24) = 0;
    *(undefined1 *)(iVar4 + 0x20) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFScoreSystem\\ScoreManager.cpp");
    iVar4 = FUN_006018db(4,local_3c,0x2d7,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Failed to read mask");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    if ((param_1 & 1) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 4 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 2) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 8 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 4) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0xc + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 8) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x10 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x10) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x14 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x20) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x18 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x40) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x1c + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x80) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x20 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x100) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x24 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x200) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x28 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x400) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x2c + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x800) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x30 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x1000) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x34 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x2000) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x38 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x4000) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x3c + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x8000) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x40 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x10000) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x44 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x20000) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x48 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x40000) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x4c + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x80000) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x50 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x100000) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x54 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x200000) != 0) {
      uVar3 = FUN_00603b1a(0x12);
      *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x58 + uVar7 * 0x5c) = uVar3;
    }
    if ((param_1 & 0x400000) != 0) {
      uVar2 = FUN_00603b1a(3);
      *(undefined1 *)(uVar7 * 0x5c + *(int *)(in_ECX + 0xfc)) = uVar2;
    }
    if ((param_1 & 0x800000) != 0) {
      uVar2 = FUN_00603b1a(3);
      *(undefined1 *)(*(int *)(in_ECX + 0xfc) + 1 + uVar7 * 0x5c) = uVar2;
    }
    if (*(char *)(iVar4 + 0x20) != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"BFScoreSystem\\ScoreManager.cpp");
      param_3 = FUN_006018db(4,local_20,0x329,local_3c);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_58,"read error");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(param_3 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      *(undefined4 *)(iVar4 + 0x24) = 0;
      *(undefined1 *)(iVar4 + 0x20) = 0;
    }
    iVar4 = FUN_00603842();
    DAT_00c27794 = DAT_00c27794 + (iVar4 - *(int *)(in_ECX + 0x30));
    if (param_1 != 0) {
      if ((param_1 & 1) != 0) {
        *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 4 + uVar7 * 0x5c)
        ;
      }
      if ((param_1 & 2) != 0) {
        *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 8 + uVar7 * 0x5c)
        ;
      }
      if ((param_1 & 4) != 0) {
        *(undefined4 *)(in_ECX + 100) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0xc + uVar7 * 0x5c);
      }
      if ((param_1 & 8) != 0) {
        *(undefined4 *)(in_ECX + 0x68) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x10 + uVar7 * 0x5c);
      }
      if ((param_1 & 0x10) != 0) {
        *(undefined4 *)(in_ECX + 0x6c) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x14 + uVar7 * 0x5c);
      }
      if ((param_1 & 0x20) != 0) {
        *(undefined4 *)(in_ECX + 0x70) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x18 + uVar7 * 0x5c);
      }
      if ((param_1 & 0x40) != 0) {
        *(undefined4 *)(in_ECX + 0x74) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x1c + uVar7 * 0x5c);
      }
      if ((char)param_1 < '\0') {
        *(undefined4 *)(in_ECX + 0x78) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x20 + uVar7 * 0x5c);
      }
      if ((param_1 & 0x100) != 0) {
        *(undefined4 *)(in_ECX + 0x7c) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x24 + uVar7 * 0x5c);
      }
      uVar6 = param_1;
      if ((param_1 & 0x200) != 0) {
        FUN_004feac2(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x28 + uVar7 * 0x5c));
        uVar6 = extraout_EDX;
      }
      if ((uVar6 & 0x400) != 0) {
        *(undefined4 *)(in_ECX + 0xa8) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x2c + uVar7 * 0x5c);
      }
      if ((uVar6 & 0x800) != 0) {
        *(undefined4 *)(in_ECX + 0xac) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x30 + uVar7 * 0x5c);
      }
      if ((uVar6 & 0x1000) != 0) {
        *(undefined4 *)(in_ECX + 0xb0) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x34 + uVar7 * 0x5c);
      }
      if ((uVar6 & 0x2000) != 0) {
        *(undefined4 *)(in_ECX + 0xb4) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x38 + uVar7 * 0x5c);
      }
      if ((uVar6 & 0x4000) != 0) {
        *(undefined4 *)(in_ECX + 0xb8) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x3c + uVar7 * 0x5c);
      }
      if ((char)(uVar6 >> 8) < '\0') {
        *(undefined4 *)(in_ECX + 0xbc) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x40 + uVar7 * 0x5c);
      }
      if ((uVar6 & 0x10000) != 0) {
        *(undefined4 *)(in_ECX + 0xc0) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x44 + uVar7 * 0x5c);
      }
      if ((uVar6 & 0x20000) != 0) {
        *(undefined4 *)(in_ECX + 0xc4) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x48 + uVar7 * 0x5c);
      }
      if ((uVar6 & 0x40000) != 0) {
        *(undefined4 *)(in_ECX + 200) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x4c + uVar7 * 0x5c);
      }
      if ((uVar6 & 0x80000) != 0) {
        *(undefined4 *)(in_ECX + 0xcc) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x50 + uVar7 * 0x5c);
      }
      if ((uVar6 & 0x100000) != 0) {
        FUN_004feac2(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x54 + uVar7 * 0x5c));
        uVar6 = extraout_EDX_00;
      }
      if ((uVar6 & 0x200000) != 0) {
        *(undefined4 *)(in_ECX + 0xf8) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x58 + uVar7 * 0x5c);
      }
      if ((uVar6 & 0x400000) != 0) {
        *(undefined1 *)(in_ECX + 0x58) = *(undefined1 *)(uVar7 * 0x5c + *(int *)(in_ECX + 0xfc));
      }
      if ((uVar6 & 0x800000) != 0) {
        *(undefined1 *)(in_ECX + 0x59) = *(undefined1 *)(*(int *)(in_ECX + 0xfc) + 1 + uVar7 * 0x5c)
        ;
      }
    }
  }
  return;
}


