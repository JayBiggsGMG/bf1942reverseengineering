// Function: FUN_007fdcd0
// Address: 007fdcd0


void FUN_007fdcd0(void)

{
  char *pcVar1;
  double dVar2;
  float local_60;
  float local_5c;
  float local_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  FUN_007fd640(local_38);
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_54);
  dVar2 = atof(pcVar1);
  local_60 = (float)dVar2;
  FUN_007fd640(local_1c);
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_54);
  dVar2 = atof(pcVar1);
  local_5c = (float)dVar2;
  FUN_007fd640(local_38);
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_54);
  dVar2 = atof(pcVar1);
  local_58 = (float)dVar2;
  (**(code **)(*DAT_00a8fdf8 + 0x34))(local_60,local_5c,local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_60);
  return;
}


