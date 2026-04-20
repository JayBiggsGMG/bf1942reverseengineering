/*
 * Program: BF1942_r.exe
 * Function: FUN_0079be50
 * Entry: 0079be50
 * Naming: address-based
 */


void FUN_0079be50(void)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"defaultPlayerInputControlMap");
  piVar1 = (int *)(**(code **)(*DAT_00c4d2ac + 0x18))(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"AirPlayerInputControlMap");
  piVar1 = (int *)(**(code **)(*DAT_00c4d2ac + 0x18))(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"defaultGameControlMap");
  piVar1 = (int *)(**(code **)(*DAT_00c4d2ac + 0x18))(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"LandSeaPlayerInputControlMap");
  piVar1 = (int *)(**(code **)(*DAT_00c4d2ac + 0x18))(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"defaultPlayerInputControlMap");
  piVar1 = (int *)(**(code **)(*DAT_00c4d2ac + 0x18))(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))();
  }
  return;
}


