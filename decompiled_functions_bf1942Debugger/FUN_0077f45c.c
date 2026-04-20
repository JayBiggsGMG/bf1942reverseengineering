/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f45c
 * Entry: 0077f45c
 * Naming: address-based
 */


void FUN_0077f45c(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  int iVar2;
  int in_stack_00000020;
  int in_stack_00000024;
  int *in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000034;
  char cStack00000038;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_134 [12];
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  int local_118;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(in_ECX + 0x17d) == '\0') {
    FUN_00783427();
    *(char *)(in_ECX + 0x17d) = '\x01';
  }
  if (*(char *)(DAT_00c1c248 + 0x3ee) != '\0') goto LAB_0077f705;
  if (*(char *)(in_ECX + 0x828) == '\0') {
    iVar2 = *(int *)(in_ECX + 0x7e4) + *(int *)(in_ECX + 0x7e0) + *(int *)(in_ECX + 0x7dc);
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x82c);
  }
  if (*(int *)(*(int *)(in_ECX + 0x4bc) + 0x4c) != iVar2) {
    FUN_008e4373();
  }
  iVar2 = *in_stack_00000028;
  if (in_stack_0000002c <= iVar2) {
    FUN_0077eb23();
    iVar2 = iVar2 + -1;
  }
  iVar3 = in_stack_00000020;
  iVar2 = iVar2 + in_stack_00000024;
  if (cStack00000038 == '\0') {
    if (in_stack_00000020 != 0) {
      if ((in_stack_00000020 == 1) || (in_stack_00000020 == 3)) {
        in_stack_0000002c = *(int *)(in_ECX + 0x1c);
        in_stack_00000024 = *(int *)(in_ECX + 0x20);
        _cStack00000038 = *(undefined4 *)(in_ECX + 0x24);
      }
      else if ((in_stack_00000020 == 2) || (in_stack_00000020 == 4)) {
        in_stack_0000002c = *(int *)(in_ECX + 0x28);
        in_stack_00000024 = *(int *)(in_ECX + 0x2c);
        _cStack00000038 = *(undefined4 *)(in_ECX + 0x30);
      }
      goto LAB_0077f545;
    }
    in_stack_0000002c = *(int *)(in_ECX + 0x4c);
    in_stack_00000024 = *(int *)(in_ECX + 0x50);
    _cStack00000038 = *(undefined4 *)(in_ECX + 0x54);
LAB_0077f549:
    local_118 = 0x3f800000;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_134,(ushort *)&DAT_00b0b4c4);
    FUN_008e89f8(0,iVar2);
    local_118 = in_stack_0000002c;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_134,
               (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)&stack0x00000004);
    FUN_008e89f8(1,iVar2);
  }
  else {
    in_stack_0000002c = 0;
    in_stack_00000024 = 0x3f800000;
    _cStack00000038 = 0;
LAB_0077f545:
    if (in_stack_00000020 == 0) goto LAB_0077f549;
    if (in_stack_00000020 == 1) {
LAB_0077f5c1:
      pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x588);
LAB_0077f5e2:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pbVar1);
      local_118 = 0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 abStack_134,local_20);
      uStack_11c = FUN_008e3ec4(*(undefined4 *)(in_ECX + 0x144));
      uStack_124 = 0;
      uStack_128 = 0x77f63f;
      iStack_120 = iVar2;
      FUN_008e8b6c();
      local_118 = in_stack_0000002c;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_134,
                 (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&stack0x00000004);
      FUN_008e89f8(1,iVar2);
      pbVar1 = local_20;
    }
    else {
      if (in_stack_00000020 == 2) {
LAB_0077f5dc:
        pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x5e8);
        goto LAB_0077f5e2;
      }
      if (in_stack_00000020 == 3) goto LAB_0077f5c1;
      if (in_stack_00000020 == 4) goto LAB_0077f5dc;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"BFMenu\\HudInputOutput.cpp");
      local_118 = 2;
      uStack_11c = 0x77f6b2;
      iVar2 = FUN_006018db();
      local_118 = 0x77f6c2;
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "ERROR: Trying to output unknown messagetype: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      pbVar1 = local_3c;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar1);
  }
  *in_stack_00000028 = *in_stack_00000028 + 1;
  *(undefined4 *)(in_ECX + 0x818) = 0;
  *(int *)(in_ECX + 0x484 + in_stack_00000034 * 4) = *in_stack_00000028 * 0xe;
LAB_0077f705:
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  return;
}


