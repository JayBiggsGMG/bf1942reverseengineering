// Function: FUN_00468c60
// Address: 00468c60


void __thiscall FUN_00468c60(int param_1,uint param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24;
  undefined4 *local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (0x1fffffffU - *(int *)(param_1 + 8) < param_2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"list<T> too long");
    local_20 = &DAT_008c37b8;
    local_24 = &PTR_FUN_008c37ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,local_40);
    local_24 = &PTR_FUN_008c37c0;
    std::exception::_Raise((exception *)&local_24);
    local_24 = &PTR_FUN_008c37ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    local_24 = (undefined **)_vftable__exref;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
  return;
}


