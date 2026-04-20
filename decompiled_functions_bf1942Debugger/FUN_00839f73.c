/*
 * Program: BF1942_r.exe
 * Function: FUN_00839f73
 * Entry: 00839f73
 * Naming: address-based
 */


undefined4 FUN_00839f73(char *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  uint local_c;
  int local_8;
  
  piVar3 = DAT_00d34f40;
  if (DAT_00d34f40 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"pathfinding");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIBot\\BotMain.cpp");
    iVar5 = FUN_006018db(3,local_28,0xd63,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "No active pathfinding");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  local_c = FUN_007f13a4(*(undefined4 *)(in_ECX + 0xa4));
  if (local_c == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"info");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIBot\\BotMain.cpp");
    iVar5 = FUN_006018db(3,local_44,0xd66,local_28);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "Information not available");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  if (local_c == -0x24) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(local_c + 0x2c);
  }
  if (local_8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"mobile");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_44,0xd69,local_28);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  local_c = CONCAT31(local_c._1_3_,1);
  if (*(int *)(in_ECX + 0x1d4) == -1) {
    iVar5 = *piVar3;
    uVar6 = FUN_0082a68d(*(int *)(in_ECX + 400) + 0x1c,*(int *)(in_ECX + 400) + 0x28);
    cVar4 = (**(code **)(iVar5 + 0x7c))(uVar6);
    if (cVar4 != '\0') {
      *(undefined4 *)(*(int *)(in_ECX + 400) + 0xc) = 1;
      return 1;
    }
    cVar4 = (**(code **)(*piVar3 + 0x58))(in_ECX + 0x1d4);
    if (cVar4 == '\0') {
      *param_2 = 1;
      return 1;
    }
    local_c = local_c & 0xffffff00;
  }
  iVar5 = *(int *)(in_ECX + 400);
  iVar2 = *piVar3;
  uVar6 = FUN_0082a68d(iVar5 + 0x1c,iVar5 + 0x28,0x3c23d70a,iVar5 + 0x48,iVar5,param_1,local_c);
  puVar1 = (undefined4 *)(in_ECX + 0x1d4);
  cVar4 = (**(code **)(iVar2 + 0x78))(*puVar1,uVar6);
  if (cVar4 != '\0') {
    if (*param_1 == '\0') {
      (**(code **)(*piVar3 + 0x5c))(puVar1);
      *puVar1 = 0xffffffff;
      if (*(int *)(*(int *)(in_ECX + 400) + 0x80) != 0) {
        FUN_0083895a();
      }
      if (*(int *)(*(int *)(in_ECX + 400) + 0x80) == 1) {
        FUN_0083895a();
      }
      *(undefined4 *)(*(int *)(in_ECX + 400) + 0xc) = 1;
    }
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"AIBot\\BotMain.cpp");
  iVar5 = FUN_006018db(0,local_44,0xdbb,local_28);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                  "Strategic search failed");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  *(undefined4 *)(*(int *)(in_ECX + 400) + 0xc) = 3;
  (**(code **)(*piVar3 + 0x5c))(puVar1);
  *puVar1 = 0xffffffff;
  return 0;
}


