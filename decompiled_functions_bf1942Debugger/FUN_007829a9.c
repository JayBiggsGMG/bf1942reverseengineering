/*
 * Program: BF1942_r.exe
 * Function: FUN_007829a9
 * Entry: 007829a9
 * Naming: address-based
 */


undefined4 FUN_007829a9(void)

{
  char cVar1;
  ushort *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar6;
  int in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_c4 [16];
  undefined4 uStack_b4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_94 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_78 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_5c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) != '\0') {
    return 1;
  }
  thunk_FUN_00496b60();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"TEAM_CHAT_AXIS");
  FUN_0060237b();
  uStack_b4 = 0x782a17;
  puVar2 = (ushort *)
           std::operator+((ushort *)local_5c,
                          (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                           *)&PTR_LAB_00b347e0);
  std::operator+(local_94,puVar2);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_5c);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"TEAM_CHAT_ALLIES");
  FUN_0060237b();
  uStack_b4 = 0x782a6f;
  puVar2 = (ushort *)
           std::operator+((ushort *)local_40,
                          (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                           *)&PTR_LAB_00b347e0);
  std::operator+(local_78,puVar2);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_40);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  piVar3 = (int *)thunk_FUN_00496b1e();
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x454));
  if (uVar4 == 0) goto LAB_00782bcb;
  piVar5 = (int *)(**(code **)(*DAT_00c06104 + 8))();
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)(**(code **)(*DAT_00c06104 + 8))();
    if ((piVar5 != (int *)0x0) && (piVar3 != (int *)0x0)) {
      local_8 = *piVar5;
      (**(code **)(*piVar3 + 0x44))();
      uStack_b4 = 0x782bcb;
      (**(code **)(local_8 + 0x178))();
    }
    goto LAB_00782bcb;
  }
  (**(code **)(*piVar5 + 0x90))();
  if (piVar3 == (int *)0x0) goto LAB_00782bcb;
  (**(code **)(*piVar3 + 0x44))();
  cVar1 = FUN_0077f85a();
  if (cVar1 != '\0') goto LAB_00782bcb;
  (**(code **)(*piVar3 + 0x18))();
  thunk_FUN_00496f2d();
  if (piVar3[0x2b] == 1) {
    thunk_FUN_00496f2d();
    pbVar6 = local_94;
LAB_00782b41:
    pbVar6 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)std::operator+(local_40,pbVar6);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator+=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_24,pbVar6);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_40);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_5c);
  }
  else if (piVar3[0x2b] == 2) {
    thunk_FUN_00496f2d();
    pbVar6 = local_78;
    goto LAB_00782b41;
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_c4,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_24);
  FUN_0077f89e();
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_24);
LAB_00782bcb:
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_78);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_94);
  return 1;
}


