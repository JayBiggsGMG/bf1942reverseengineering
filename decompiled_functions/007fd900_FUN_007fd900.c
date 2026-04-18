// Function: FUN_007fd900
// Address: 007fd900


void FUN_007fd900(void)

{
  int iVar1;
  char *pcVar2;
  double dVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  FUN_007fd640();
  FUN_007fd640();
  iVar1 = *DAT_00a8fdf8;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_54);
  atof(pcVar2);
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_38);
  dVar3 = atof(pcVar2);
  (**(code **)(iVar1 + 0x2c))((float)dVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  return;
}


