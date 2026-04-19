// Function: FUN_007fdb80
// Address: 007fdb80


void FUN_007fdb80(void)

{
  bool bVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  FUN_007fd710();
  bVar1 = std::operator==(local_1c,"Immediate");
  if (bVar1) {
    uVar2 = 0;
  }
  else {
    bVar1 = std::operator==(local_1c,"ImmediateReset");
    if (bVar1) {
      uVar2 = 1;
    }
    else {
      bVar1 = std::operator==(local_1c,"FinishSample");
      if (!bVar1) goto LAB_007fdbef;
      uVar2 = 2;
    }
  }
  (**(code **)(*DAT_00a8fdf8 + 0x14))(uVar2);
LAB_007fdbef:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


