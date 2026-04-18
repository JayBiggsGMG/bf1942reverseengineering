// Function: FUN_007fe850
// Address: 007fe850


bool __fastcall
FUN_007fe850(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  bool bVar1;
  
  bVar1 = (byte)param_1[0x1d] < (byte)param_2[0x1d];
  if (((param_1[0x1d] == param_2[0x1d]) &&
      (bVar1 = (byte)param_1[0x1c] < (byte)param_2[0x1c], param_1[0x1c] == param_2[0x1c])) &&
     (bVar1 = (byte)param_1[0x1e] < (byte)param_2[0x1e], param_1[0x1e] == param_2[0x1e])) {
    bVar1 = std::operator!=(param_1,param_2);
    if (bVar1) {
      bVar1 = std::operator<(param_1,param_2);
      return bVar1;
    }
    return false;
  }
  return bVar1;
}


