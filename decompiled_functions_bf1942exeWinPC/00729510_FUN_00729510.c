// Function: FUN_00729510
// Address: 00729510


void FUN_00729510(void)

{
  undefined1 *puStack_20;
  undefined1 local_1c [28];
  
  puStack_20 = local_1c;
  if (DAT_00a89cdc != (int *)0x0) {
    (**(code **)(*DAT_00a89cdc + 0x78))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_20);
  }
  return;
}


