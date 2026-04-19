// Function: FUN_0059aae0
// Address: 0059aae0


void __thiscall
FUN_0059aae0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  char *_Source;
  char *_Dest;
  size_t _Count;
  
  _Count = 0x100;
  _Dest = (char *)(param_1 + 0x38);
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_2);
  strncpy(_Dest,_Source,_Count);
  do {
    cVar1 = *_Dest;
    _Dest = _Dest + 1;
  } while (cVar1 != '\0');
  *(int *)(param_1 + 0x13c) = (int)_Dest - (param_1 + 0x39);
  return;
}


