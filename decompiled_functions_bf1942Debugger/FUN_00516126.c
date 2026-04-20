/*
 * Program: BF1942_r.exe
 * Function: FUN_00516126
 * Entry: 00516126
 * Naming: address-based
 */


void FUN_00516126(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *in_ECX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  undefined **local_94 [2];
  undefined4 local_8c;
  undefined1 local_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [32];
  undefined **local_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  char local_10 [4];
  undefined1 local_c;
  int local_8;
  
  FUN_0050edd4();
  FUN_00515572();
  if (((in_ECX[0xf5] < 2) && (in_ECX[0xf5] != -1)) || (*(char *)((int)in_ECX + 0x55b) != '\0')) {
    iVar5 = 0;
    do {
      iVar1 = rand();
      local_10[iVar5] = (char)(iVar1 % 10) + '0';
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
    local_c = 0;
    iVar5 = *in_ECX;
    uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4c,local_10);
    (**(code **)(iVar5 + 0x11c))(uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    in_ECX[0x17b] = in_ECX[0x55];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar5 = FUN_006018db(2,local_2c,0xcbd,local_4c);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*in_ECX + 0x120))(local_80);
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Reconnect password ");
    std::operator<<(pbVar4,pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    iVar5 = thunk_FUN_0047d62e(1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_b0,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(iVar5 + 0x20));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar5 = FUN_006018db(2,local_4c,0xcc0,local_2c);
    pbVar3 = local_b0;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Next mod: ");
    std::operator<<(pbVar4,pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    iVar5 = *in_ECX;
    pbVar3 = local_80;
    uVar2 = (**(code **)(iVar5 + 0x120))(pbVar3,local_b0,0);
    uVar2 = FUN_0050cc2a(5,uVar2,pbVar3);
    (**(code **)(iVar5 + 0x158))(uVar2);
    local_60 = &PTR_LAB_00b33f70;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
    local_8 = *(int *)in_ECX[0x54];
    if ((int *)local_8 != (int *)in_ECX[0x54]) {
      do {
        FUN_004bd7a8(*(undefined1 *)(local_8 + 0xc));
        FUN_004daf0a();
      } while (local_8 != in_ECX[0x54]);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
  }
  local_8c = 0;
  local_94[0] = &PTR_LAB_00b33fbc;
  local_88 = 2;
  (**(code **)(*in_ECX + 0x158))(local_94,0);
  FUN_0050e02b();
  *(undefined1 *)(in_ECX + 0x156) = 0;
  return;
}


