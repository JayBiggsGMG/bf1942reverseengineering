// Function: FUN_00632880
// Address: 00632880


undefined8 FUN_00632880(undefined4 param_1)

{
  char cVar1;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [48];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puStack_44 = (undefined1 *)0x63288d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  uStack_48 = param_1;
  puStack_44 = local_40;
  cVar1 = (**(code **)(*DAT_009a2380 + 0x2c))();
  if (cVar1 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_48);
    return CONCAT44(uStack_c,uStack_10);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_48);
  return 0;
}


