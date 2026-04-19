// Function: FUN_00509260
// Address: 00509260


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00509260(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *_Str2;
  size_t _MaxCount;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  _MaxCount = 2;
  _Str2 = "id";
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_1c);
  iVar2 = _strnicmp(pcVar1,_Str2,_MaxCount);
  if (iVar2 == 0) {
    pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_1c);
    iVar2 = atoi(pcVar1 + 2);
    uVar3 = (**(code **)(*DAT_0097d764 + 0x20))(iVar2);
    *param_2 = uVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffe0);
    return param_1;
  }
  uVar3 = (**(code **)(*DAT_0097d764 + 0x10))(local_1c);
  *param_2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffe0);
  return param_1;
}


