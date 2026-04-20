/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049687d
 * Entry: 0040297d
 * Naming: address-based
 */


void thunk_FUN_0049687d(void)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [4];
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  if (*(int *)(in_ECX + 0x6e8) != 0) {
    puStack_24 = (undefined4 *)0x496897;
    thunk_FUN_00418168();
  }
  if (DAT_00d07898 != (int *)0x0) {
    puStack_24 = (undefined4 *)0x0;
    puStack_28 = (undefined4 *)0x4968a8;
    (**(code **)(*DAT_00d07898 + 0x14))();
  }
  if (*(char *)(in_ECX + 0x104) != '\0') {
    *(char *)(in_ECX + 0x104) = '\0';
    return;
  }
  if (*(char *)(in_ECX + 0x105) != '\0') {
    puStack_24 = &uStack_10;
    puStack_28 = &uStack_14;
    puStack_2c = auStack_c;
    puStack_30 = auStack_8;
    uStack_34 = 1;
    uStack_38 = 0x4968e8;
    FUN_007b21e4();
    uVar1 = *(undefined4 *)(*(int *)(DAT_00d07898[0xb] + 8) + 0x68);
    puStack_24 = (undefined4 *)uStack_10;
    puStack_28 = (undefined4 *)uStack_14;
    if (*(char *)(*(int *)(DAT_00d07898[0xb] + 8) + 0x70) == '\0') {
      uStack_34 = 0x496942;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00772f4d();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_4c,pbVar4);
      thunk_FUN_00487abc(uVar1);
    }
    else {
      uStack_34 = 0x496922;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00772f4d();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_4c,pbVar4);
      thunk_FUN_0048799c(uVar1,uVar1);
    }
    puStack_44 = auStack_3c;
    puStack_40 = (undefined1 *)(in_ECX + 0x160);
    uStack_48 = 0x496979;
    FUN_0060237b();
    puStack_40 = (undefined1 *)0x496980;
    FUN_0078b196();
    *(undefined4 *)(DAT_00d07898[0xe] + 0x90) = 5;
    *(undefined4 *)(DAT_00d07898[0xe] + 0x4c) = 2;
    puStack_24 = (undefined4 *)0x1;
    puStack_28 = (undefined4 *)0x4969ae;
    thunk_FUN_004710fa();
    *(undefined1 *)(in_ECX + 0x105) = 0;
    return;
  }
  if (*(char *)(DAT_00d07898[0xe] + 0x3c) == '\0') {
    return;
  }
  puStack_40 = auStack_3c;
  puStack_44 = (undefined1 *)0x4969d0;
  thunk_FUN_00495196();
  puStack_40 = (undefined1 *)0x4969db;
  cVar3 = thunk_FUN_0048618a();
  if (cVar3 == '\0') goto LAB_00496a68;
  if (*(char *)(in_ECX + 0x260) == '\0') {
    if (DAT_00c06104 != (int *)0x0) {
      puStack_24 = (undefined4 *)0x1d4c3;
      puStack_28 = (undefined4 *)0x496a42;
      piVar5 = (int *)(**(code **)(*DAT_00c06104 + 8))();
      if (piVar5 != (int *)0x0) {
        puStack_24 = (undefined4 *)0x5;
        puStack_28 = (undefined4 *)0x496a4f;
        (**(code **)(*piVar5 + 0xc))();
      }
    }
  }
  else if (DAT_00c06104 != (int *)0x0) {
    puStack_24 = (undefined4 *)0x1d4c3;
    puStack_28 = (undefined4 *)0x496a01;
    piVar5 = (int *)(**(code **)(*DAT_00c06104 + 8))();
    if (piVar5 != (int *)0x0) {
      iVar2 = *(int *)(DAT_00d07898[3] + 0x28);
      if (iVar2 == 1) {
        puStack_24 = (undefined4 *)0x2;
      }
      else if (iVar2 == 2) {
        puStack_24 = (undefined4 *)0x3;
      }
      else if (iVar2 == 3) {
        puStack_24 = (undefined4 *)0x4;
      }
      else {
        if (iVar2 != 4) goto LAB_00496a4f;
        puStack_24 = (undefined4 *)0x5;
      }
      puStack_28 = (undefined4 *)0x496a2d;
      (**(code **)(*piVar5 + 0xc))();
    }
  }
LAB_00496a4f:
  puStack_24 = (undefined4 *)0x496a5c;
  FUN_007ad114();
  *(undefined1 *)(DAT_00c1c248 + 300) = 0;
LAB_00496a68:
  *(undefined1 *)(DAT_00d07898[0xe] + 0x3c) = 0;
  return;
}


