// Function: FUN_00674500
// Address: 00674500


undefined4 FUN_00674500(void)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000024;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [16];
  undefined4 uStack_d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [40];
  uint uStack_58;
  uint uStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [40];
  uint uStack_18;
  uint uStack_14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4 [4];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  iVar1 = *DAT_009a2380;
  std::operator+(local_9c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004);
  cVar2 = (**(code **)(iVar1 + 0x2c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a4);
  iVar1 = *DAT_009a2380;
  std::operator+(abStack_a4,abStack_4);
  cVar3 = (**(code **)(iVar1 + 0x2c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff54);
  if ((cVar2 == '\0') ||
     (((cVar3 != '\0' && (uStack_14 <= uStack_54)) &&
      ((uStack_54 != uStack_14 || (uStack_18 < uStack_58)))))) {
    if (cVar3 == '\0') goto LAB_0067463d;
    cVar2 = FUN_00673e40();
    if (cVar2 == '\0') {
      iVar1 = *DAT_009a2380;
      uStack_d4 = 0x674622;
      std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff54,abStack_c);
      (**(code **)(iVar1 + 0x14))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff54);
      goto LAB_0067463d;
    }
  }
  std::operator+(abStack_e4,abStack_c);
  cVar2 = FUN_00674480();
  if (cVar2 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c);
    return 1;
  }
LAB_0067463d:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c);
  return 0;
}


