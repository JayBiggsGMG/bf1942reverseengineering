/*
 * Program: BF1942_r.exe
 * Function: FUN_00913c8b
 * Entry: 00913c8b
 * Naming: address-based
 */


void FUN_00913c8b(void)

{
  bool bVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  FUN_0091387a();
  bVar1 = std::operator==(local_20,"Immediate");
  if (bVar1) {
    uVar2 = 0;
  }
  else {
    bVar1 = std::operator==(local_20,"ImmediateReset");
    if (bVar1) {
      uVar2 = 1;
    }
    else {
      bVar1 = std::operator==(local_20,"FinishSample");
      if (!bVar1) goto LAB_00913cf5;
      uVar2 = 2;
    }
  }
  (**(code **)(*DAT_00d3b0a0 + 0x14))(uVar2);
LAB_00913cf5:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


