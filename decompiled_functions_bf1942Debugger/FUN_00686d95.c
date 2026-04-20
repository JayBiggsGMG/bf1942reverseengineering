/*
 * Program: BF1942_r.exe
 * Function: FUN_00686d95
 * Entry: 00686d95
 * Naming: address-based
 */


void FUN_00686d95(void)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004,'\\',0);
  if (uVar1 == *(uint *)npos_exref) {
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004,'/',0);
    if (uVar1 == *(uint *)npos_exref) goto LAB_00686e3b;
  }
  uStack_38 = 0x686ddd;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004,(uint)local_20,0);
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (local_20);
  if (uVar2 != 0) {
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    _mkdir(pcVar3);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    _chdir(pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004,(uint)auStack_44,uVar1 + 1);
    FUN_00686d95();
    _chdir("..");
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_00686e3b:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


