// Function: FUN_005f7130
// Address: 005f7130


void FUN_005f7130(void)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auStack_40 [12];
  undefined4 uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004,'\\',0);
  if (uVar1 == *(uint *)npos_exref) {
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004,'/',0);
    if (uVar1 == *(uint *)npos_exref) goto LAB_005f71e2;
  }
  uStack_34 = 0x5f717a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004,(uint)local_1c,0);
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (local_1c);
  if (uVar2 != 0) {
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_1c);
    _mkdir(pcVar3);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_1c);
    _chdir(pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004,(uint)auStack_40,uVar1 + 1);
    FUN_005f7130();
    _chdir("..");
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
LAB_005f71e2:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


