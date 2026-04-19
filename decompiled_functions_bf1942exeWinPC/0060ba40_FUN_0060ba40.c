// Function: FUN_0060ba40
// Address: 0060ba40


int __thiscall
FUN_0060ba40(int param_1,undefined4 param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char cVar1;
  char *_Source;
  size_t _Count;
  undefined1 local_20c;
  uint local_20b;
  undefined4 local_204;
  char local_200 [512];
  
  local_20c = *(undefined1 *)(param_1 + 100);
  _Count = 0x200;
  local_20b = local_20b & 0xffff0fff | 0x5000;
  local_204 = param_2;
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_3);
  strncpy(local_200,_Source,_Count);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 4))(&local_20c,0x20c);
  return (-(uint)(cVar1 != '\0') & 0xfffffffa) + 6;
}


