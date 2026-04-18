// Function: FUN_0060b9b0
// Address: 0060b9b0


undefined4 __fastcall FUN_0060b9b0(int param_1)

{
  char cVar1;
  uint _Count;
  char *_Source;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  undefined1 local_88;
  uint local_87;
  char local_80 [128];
  
  local_87 = local_87 & 0xffff0fff | 0xa000;
  local_88 = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_a4,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x70));
  _Count = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                     (local_a4);
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (local_a4);
  strncpy(local_80,_Source,_Count);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 4))(&local_88);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff54);
    return 6;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff54);
  return 0;
}


