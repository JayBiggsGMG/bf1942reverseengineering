/*
 * Program: BF1942_r.exe
 * Function: FUN_007f439a
 * Entry: 007f439a
 * Naming: address-based
 */


void FUN_007f439a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this_00;
  char *pcVar9;
  undefined1 local_6c [12];
  undefined1 local_60 [12];
  undefined8 local_54;
  undefined **local_4c;
  undefined4 local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined1 local_5;
  
  piVar3 = DAT_00d34f40;
  FUN_007f4144();
  if (((piVar3 == (int *)0x0) || (*(char *)(in_ECX + 0x2a) == '\0')) ||
     (*(char *)(in_ECX + 0x2b) == '\0')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AITools\\ToolDebugPathfinding.cpp");
    iVar6 = FUN_006018db(2,local_28,0x2da,local_44);
    pcVar9 = "Localsearch failed. No active AIMain!";
LAB_007f45ef:
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pcVar9);
  }
  else {
    cVar4 = (**(code **)(*piVar3 + 0x58))(&local_c);
    if (cVar4 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"AITools\\ToolDebugPathfinding.cpp");
      iVar6 = FUN_006018db(2,local_44,0x2b3,local_28);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "Failed to require astar resource");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      this_00 = local_28;
      goto LAB_007f4612;
    }
    local_48 = *(undefined4 *)(*(int *)(in_ECX + 0x84) + 4);
    local_4c = &PTR_LAB_00ba2b64;
    FUN_0096ccc3();
    FUN_007f2f30(param_3);
    local_54 = 0x41cdcd6500000000;
    FUN_007f2f30(param_4);
    uVar5 = (**(code **)(*piVar3 + 0x6c))
                      (local_c,param_1,local_6c,local_60,*(undefined4 *)(in_ECX + 0xc),&local_54,
                       &local_4c,&local_5,0,0);
    *(undefined1 *)(in_ECX + 0x6c) = uVar5;
    FUN_0096ccc3();
    (**(code **)(*piVar3 + 0x5c))(&local_c);
    if (*(char *)(in_ECX + 0x6c) == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"AITools\\ToolDebugPathfinding.cpp");
      iVar6 = FUN_006018db(2,local_28,0x2d5,local_44);
      pcVar9 = "Localsearch failed.";
      goto LAB_007f45ef;
    }
    iVar6 = *(int *)(*(int *)(in_ECX + 0x84) + 4);
    iVar1 = *(int *)(iVar6 + 8);
    puVar2 = *(undefined4 **)(iVar6 + 4);
    uVar7 = FUN_00921ea8();
    *puVar2 = uVar7;
    uVar7 = FUN_00921ea8();
    puVar2[2] = uVar7;
    uVar7 = FUN_00921ea8();
    *(undefined4 *)(iVar1 + -0xc) = uVar7;
    uVar7 = FUN_00921ea8();
    *(undefined4 *)(iVar1 + -4) = uVar7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AITools\\ToolDebugPathfinding.cpp");
    iVar6 = FUN_006018db(1,local_28,0x2d1,local_44);
    uVar8 = FUN_007f2d73();
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                           "Localsearch ok. Length: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar8);
  }
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  this_00 = local_44;
LAB_007f4612:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this_00);
  return;
}


