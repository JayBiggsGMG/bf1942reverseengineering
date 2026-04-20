/*
 * Program: BF1942_r.exe
 * Function: FUN_0083fb1e
 * Entry: 0083fb1e
 * Naming: address-based
 */


void FUN_0083fb1e(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  undefined4 local_68;
  undefined4 local_64;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_c;
  int local_8;
  
  piVar7 = DAT_00d34f40;
  local_c = DAT_00d34f40;
  if (DAT_00d34f40 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"pathfinding");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"AIBot\\BotMain.cpp");
    iVar3 = FUN_006018db(3,local_38,0xe5f,local_54);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "No pathfinding active");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  iVar3 = FUN_007f13a4(*(undefined4 *)(in_ECX + 0xa4));
  if (iVar3 != 0) {
    if (iVar3 == -0x24) {
      local_8 = 0;
    }
    else {
      local_8 = *(int *)(iVar3 + 0x2c);
    }
    if (local_8 != 0) {
      puVar4 = (undefined4 *)FUN_0083a503();
      iVar3 = *piVar7;
      uVar5 = FUN_0082a68d(puVar4);
      cVar2 = (**(code **)(iVar3 + 0x8c))(uVar5);
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_54,"AIBot\\BotMain.cpp");
        iVar3 = FUN_006018db(0,local_54,0xe6e,local_38);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "Last LocalPathPos is not valid");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      }
      piVar7 = local_c;
      uVar5 = FUN_0082a68d(local_c);
      FUN_00833e8c(uVar5,piVar7);
      FUN_0083604b(&local_68);
      uVar5 = puVar4[2];
      uVar1 = *puVar4;
      local_c = (int *)FUN_00921ea8();
      uVar6 = FUN_00921ea8();
      FUN_0083dbed(uVar1,uVar5,uVar6,local_c);
      local_18 = 0;
      local_1c = local_68;
      local_14 = local_64;
      FUN_0083ec13(&local_1c);
    }
  }
  return;
}


