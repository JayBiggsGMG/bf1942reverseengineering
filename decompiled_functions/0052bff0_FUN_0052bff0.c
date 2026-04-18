// Function: FUN_0052bff0
// Address: 0052bff0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_0052bff0(basic_istream<char,struct_std::char_traits<char>_> *param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::operator>>(param_1,local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"R");
  iVar3 = FUN_00580ef0();
  if (iVar3 == 0) {
    bVar2 = std::operator==(local_38,"0");
    if (bVar2) goto LAB_0052c063;
    bVar2 = std::operator==(local_38,"4");
    if (bVar2) goto LAB_0052c063;
    bVar2 = false;
  }
  else {
LAB_0052c063:
    bVar2 = true;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (bVar2) {
    *param_2 = 4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return param_1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"G");
  iVar3 = FUN_00580ef0();
  if (iVar3 == 0) {
    bVar2 = std::operator==(local_38,"1");
    if (bVar2) goto LAB_0052c0d7;
    bVar2 = std::operator==(local_38,"5");
    if (bVar2) goto LAB_0052c0d7;
    bVar2 = false;
  }
  else {
LAB_0052c0d7:
    bVar2 = true;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (bVar2) {
    *param_2 = 5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return param_1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"B");
  iVar3 = FUN_00580ef0();
  if (iVar3 == 0) {
    bVar2 = std::operator==(local_38,"2");
    if (!bVar2) {
      bVar2 = std::operator==(local_38,"6");
      if (!bVar2) {
        bVar1 = 0;
        goto LAB_0052c14d;
      }
    }
  }
  bVar1 = 1;
LAB_0052c14d:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  *param_2 = (uint)bVar1 * 2 + 4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return param_1;
}


