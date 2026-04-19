// Function: FUN_004b4b60
// Address: 004b4b60


undefined4 __thiscall
FUN_004b4b60(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined4 param_4,char param_5,undefined1 param_6)

{
  uint _Count;
  char *_Source;
  float10 extraout_ST0;
  undefined4 local_58;
  char local_54 [68];
  uint local_10;
  undefined4 local_c;
  char local_8;
  undefined1 local_7;
  undefined4 local_4;
  
  if ((-(uint)(param_5 != '\0') & 0xc) + 4 <= *(uint *)(param_1 + 8)) {
    *(undefined1 *)(param_1 + 0x70) = 1;
    FUN_00581960();
    *(double *)(param_1 + 0x78) = (double)extraout_ST0;
    return 0;
  }
  local_58 = param_3;
  local_c = param_4;
  local_8 = param_5;
  local_7 = param_6;
  local_4 = 0;
  _Count = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                     (param_2);
  if (0x3e < _Count) {
    _Count = 0x3f;
  }
  local_10 = _Count;
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_2);
  strncpy(local_54,_Source,_Count);
  FUN_004b4ac0(&local_58);
  return 1;
}


