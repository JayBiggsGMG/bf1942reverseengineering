/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6f3e
 * Entry: 004c6f3e
 * Naming: address-based
 */


void FUN_004c6f3e(void)

{
  bool bVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [4];
  undefined4 **local_90 [5];
  uint local_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [4];
  undefined4 **local_74 [5];
  uint local_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [4];
  undefined4 **local_58 [5];
  uint local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [4];
  undefined4 **local_3c [5];
  uint local_28;
  undefined4 local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  (**(code **)(*DAT_00c22ab8 + 0x24))(0,0);
  (**(code **)(*DAT_00c22ab8 + 0x28))(0,0);
  if (DAT_00c22ab8[2] != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"hostname");
    FUN_004bf226(local_5c,1,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"gametype");
    FUN_004bf226(local_40,1,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"mapname")
    ;
    FUN_004bf226(local_78,1,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"version")
    ;
    FUN_004bf226(local_94,1,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"password");
    FUN_004bf226(local_b0,1,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    bVar1 = std::operator==(local_b0,"1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"numplayers");
    local_24 = FUN_004bf27f(1,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"maxplayers");
    uVar2 = FUN_004bf27f(1,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (local_7c < 0x10) {
      local_90[0] = local_90;
    }
    if (local_60 < 0x10) {
      local_74[0] = local_74;
    }
    if (local_28 < 0x10) {
      local_3c[0] = local_3c;
    }
    if (local_44 < 0x10) {
      local_58[0] = local_58;
    }
    FUN_009214c0(local_58[0],local_3c[0],local_74[0],local_90[0],bVar1,local_24,uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  }
  return;
}


