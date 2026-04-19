// Function: FUN_00729570
// Address: 00729570


void FUN_00729570(void)

{
  undefined1 *puStack_20;
  undefined1 local_1c [28];
  
  puStack_20 = local_1c;
  if (DAT_00a89cdc != (int *)0x0) {
    (**(code **)(*DAT_00a89cdc + 0x80))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_20);
  }
  return;
}


