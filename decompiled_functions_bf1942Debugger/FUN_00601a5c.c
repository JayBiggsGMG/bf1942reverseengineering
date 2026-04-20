/*
 * Program: BF1942_r.exe
 * Function: FUN_00601a5c
 * Entry: 00601a5c
 * Naming: address-based
 */


void FUN_00601a5c(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(&DAT_00c4d090 + *in_ECX * 4) == 0) goto LAB_00601b4d;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (in_ECX + 1);
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (this,'\\',*(uint *)npos_exref);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (this,(uint)local_3c,uVar3 + 1);
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (this,'\\',uVar3 - 1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (this,(uint)local_20,uVar3 + 1);
  if ((&DAT_00bfdc14)[*in_ECX] == '\0') {
LAB_00601ae6:
    if ((&DAT_00bfdc14)[*in_ECX] == '\0') {
      cVar2 = FUN_00601a24(local_20);
      if (cVar2 == '\0') goto LAB_00601b39;
    }
    iVar1 = *in_ECX;
    uVar4 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *)(in_ECX + 0x10));
    (**(code **)(&DAT_00c4d090 + iVar1 * 4))(local_3c,in_ECX[0xf],in_ECX + 8,uVar4,this);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  else {
    cVar2 = FUN_00601a24(local_20);
    if (cVar2 == '\0') goto LAB_00601ae6;
  }
LAB_00601b39:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
LAB_00601b4d:
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)(in_ECX + 0x10));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1));
  return;
}


