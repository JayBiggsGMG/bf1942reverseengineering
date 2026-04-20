/*
 * Program: BF1942_r.exe
 * Function: FUN_00421719
 * Entry: 00421719
 * Naming: address-based
 */


void FUN_00421719(int param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  float fVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int *piVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  uVar5 = FUN_00603842();
  *(undefined4 *)(in_ECX + 0x30) = uVar5;
  local_8 = 0;
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
    param_3 = '\x01';
  }
  if (param_3 != '\0') {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    uVar9 = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 1;
  }
  else {
    if (*(int *)(in_ECX + 0x24) == 0x10) {
      *(uint *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1U & 0xf;
      *(undefined4 *)(in_ECX + 0x24) = 0xf;
    }
    uVar1 = *(uint *)(in_ECX + 0x28);
    uVar9 = uVar1 + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = uVar9;
    if (uVar1 != uVar9) {
      memcpy((void *)(uVar9 * 0x58 + *(int *)(in_ECX + 0x1b0)),
             (void *)(uVar1 * 0x58 + *(int *)(in_ECX + 0x1b0)),0x58);
    }
  }
  iVar10 = uVar9 * 0x58;
  *(undefined4 *)(iVar10 + *(int *)(in_ECX + 0x1b0)) = param_2;
  FUN_006034c9(&local_8,0x18);
  if ((local_8 & 2) != 0) {
    uVar5 = FUN_006039b3(0,0x7f);
    *(undefined4 *)(iVar10 + 0x40 + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 4) != 0) {
    uVar3 = FUN_00603ada();
    *(undefined1 *)(iVar10 + 0x44 + *(int *)(in_ECX + 0x1b0)) = uVar3;
  }
  if ((local_8 & 8) != 0) {
    uVar5 = FUN_006039b3(0,0xff);
    *(undefined4 *)(iVar10 + 8 + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x10) != 0) {
    uVar5 = FUN_006039b3(0,0xff);
    *(undefined4 *)(iVar10 + 0xc + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x20) != 0) {
    uVar5 = FUN_006039b3(0,0xff);
    *(undefined4 *)(iVar10 + 0x10 + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x40) != 0) {
    uVar5 = FUN_006039b3(0,0xff);
    *(undefined4 *)(iVar10 + 0x14 + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x80) != 0) {
    uVar5 = FUN_006039b3(0,0xff);
    *(undefined4 *)(iVar10 + 0x18 + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x100) != 0) {
    uVar5 = FUN_006039b3(0,0xff);
    *(undefined4 *)(iVar10 + 0x1c + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x200) != 0) {
    uVar5 = FUN_006039b3(0,0xff);
    *(undefined4 *)(iVar10 + 0x20 + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x400) != 0) {
    uVar5 = FUN_006039b3(0,0xff);
    *(undefined4 *)(iVar10 + 0x24 + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x800) != 0) {
    uVar5 = FUN_00603b1a(0x10);
    *(undefined4 *)(iVar10 + 0x28 + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x1000) != 0) {
    uVar3 = FUN_00603ada();
    *(undefined1 *)(iVar10 + 0x45 + *(int *)(in_ECX + 0x1b0)) = uVar3;
  }
  if ((local_8 & 0x4000) != 0) {
    uVar3 = FUN_00603ada();
    *(undefined1 *)(iVar10 + 0x46 + *(int *)(in_ECX + 0x1b0)) = uVar3;
  }
  if ((local_8 & 0x8000) != 0) {
    uVar3 = FUN_00603ada();
    *(undefined1 *)(iVar10 + 0x47 + *(int *)(in_ECX + 0x1b0)) = uVar3;
  }
  if ((local_8 & 0x10000) != 0) {
    uVar4 = FUN_006039b3(0,0x3ff);
    *(undefined2 *)(iVar10 + 0x50 + *(int *)(in_ECX + 0x1b0)) = uVar4;
  }
  if ((local_8 & 0x2000) != 0) {
    uVar5 = FUN_006039b3(0,0x7f);
    *(undefined4 *)(iVar10 + 0x4c + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x40000) != 0) {
    uVar5 = FUN_006039b3(0,0x12);
    *(undefined4 *)(iVar10 + 0x3c + *(int *)(in_ECX + 0x1b0)) = uVar5;
    if ((local_8 & 0x40000) != 0) {
      uVar3 = FUN_00603ada();
      *(undefined1 *)(iVar10 + 0x54 + *(int *)(in_ECX + 0x1b0)) = uVar3;
    }
  }
  if ((local_8 & 0x80000) != 0) {
    uVar3 = FUN_006039b3(0,0xff);
    *(undefined1 *)(iVar10 + 0x52 + *(int *)(in_ECX + 0x1b0)) = uVar3;
  }
  if ((local_8 & 0x100000) != 0) {
    uVar5 = FUN_006039b3(0,0xff);
    *(undefined4 *)(iVar10 + 0x30 + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x200000) != 0) {
    uVar5 = FUN_006039b3(0,0xff);
    *(undefined4 *)(iVar10 + 0x34 + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x400000) != 0) {
    uVar5 = FUN_006039b3(0,0xff);
    *(undefined4 *)(iVar10 + 0x38 + *(int *)(in_ECX + 0x1b0)) = uVar5;
  }
  if ((local_8 & 0x800000) != 0) {
    uVar3 = FUN_006039b3(0,0xff);
    *(undefined1 *)(iVar10 + 0x53 + *(int *)(in_ECX + 0x1b0)) = uVar3;
  }
  uVar3 = FUN_00603ada();
  *(undefined1 *)(in_ECX + 0x1a0) = uVar3;
  if (*(char *)(param_1 + 0x20) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"BFMainNewRend\\BFPlayer.cpp");
    iVar6 = FUN_006018db(4,local_40,0x2ab,local_24);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"read error");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  iVar6 = FUN_00603842();
  DAT_00c05c3c = DAT_00c05c3c + (iVar6 - *(int *)(in_ECX + 0x30));
  if (local_8 != 0) {
    if ((local_8 & 2) != 0) {
      *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(iVar10 + 0x40 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 4) != 0) {
      *(undefined1 *)(in_ECX + 0x168) = *(undefined1 *)(iVar10 + 0x44 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x1000) != 0) {
      thunk_FUN_0042106c(*(undefined1 *)(iVar10 + 0x45 + *(int *)(in_ECX + 0x1b0)));
    }
    if ((local_8 & 0x4000) != 0) {
      *(undefined1 *)(in_ECX + 0x17c) = *(undefined1 *)(iVar10 + 0x46 + *(int *)(in_ECX + 0x1b0));
    }
    if ((char)(local_8 >> 8) < '\0') {
      *(undefined1 *)(in_ECX + 0x17d) = *(undefined1 *)(iVar10 + 0x47 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 8) != 0) {
      *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(iVar10 + 8 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x10) != 0) {
      *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(iVar10 + 0xc + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x20) != 0) {
      *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(iVar10 + 0x10 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x40) != 0) {
      *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(iVar10 + 0x14 + *(int *)(in_ECX + 0x1b0));
    }
    if ((char)local_8 < '\0') {
      *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(iVar10 + 0x18 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x100) != 0) {
      *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)(iVar10 + 0x1c + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x800) != 0) {
      *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(iVar10 + 0x28 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x200) != 0) {
      *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(iVar10 + 0x20 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x400) != 0) {
      *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(iVar10 + 0x24 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x10000) != 0) {
      *(uint *)(in_ECX + 0xc0) = (uint)*(ushort *)(iVar10 + 0x50 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x2000) != 0) {
      iVar6 = *(int *)(iVar10 + 0x4c + *(int *)(in_ECX + 0x1b0));
      fVar2 = (float)iVar6;
      if (iVar6 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0xb8) = fVar2;
    }
    if ((local_8 & 0x40000) != 0) {
      piVar8 = (int *)(**(code **)(*(int *)(in_ECX + -8) + 0x34))();
      iVar6 = iVar10 + *(int *)(in_ECX + 0x1b0);
      (**(code **)(*piVar8 + 0x10))(*(undefined4 *)(iVar6 + 0x3c),0,*(undefined1 *)(iVar6 + 0x54));
    }
    if ((local_8 & 0x80000) != 0) {
      *(float *)(in_ECX + 0x1b8) = (float)*(byte *)(iVar10 + 0x52 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x100000) != 0) {
      *(undefined4 *)(in_ECX + 0x114) = *(undefined4 *)(iVar10 + 0x30 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x200000) != 0) {
      *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(iVar10 + 0x34 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x400000) != 0) {
      *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(iVar10 + 0x38 + *(int *)(in_ECX + 0x1b0));
    }
    if ((local_8 & 0x800000) != 0) {
      *(uint *)(in_ECX + 0xa8) = (uint)*(byte *)(iVar10 + 0x53 + *(int *)(in_ECX + 0x1b0));
    }
  }
  return;
}


