// Function: FUN_00837b20
// Address: 00837b20


undefined4 __fastcall FUN_00837b20(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  
  uStack_18 = 0x837b36;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x2c),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  piVar3 = (int *)(**(code **)(*DAT_009bfdc0 + 0x10))();
  if (piVar3 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x2c));
    cVar2 = (*(code *)*puVar1)();
    if (cVar2 != '\0') {
      uStack_18 = 0x837b79;
      FUN_00837960();
      uStack_18 = 0x837b81;
      FUN_008379f0();
      uStack_18 = 0x837b89;
      FUN_00837a60();
      (**(code **)(*piVar3 + 8))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return 1;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 0;
}


