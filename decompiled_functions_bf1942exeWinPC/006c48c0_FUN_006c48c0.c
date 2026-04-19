// Function: FUN_006c48c0
// Address: 006c48c0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_006c48c0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (param_4 == '\0') {
    iVar2 = param_3 * 0x1c + 0x1d74;
  }
  else {
    iVar2 = param_3 * 0x1c + 0x9e4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(iVar2 + param_1));
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (local_1c);
  if (uVar1 < 2) {
LAB_006c4928:
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length(local_1c);
    if (1 < uVar1) {
      iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_1c,0,8,"Joystick");
      if (iVar2 == 0) goto LAB_006c494e;
    }
    pcVar3 = "addKeyToTriggerMapping";
  }
  else {
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_1c,0,5,"Mouse");
    if (iVar2 != 0) goto LAB_006c4928;
LAB_006c494e:
    pcVar3 = "addButtonToTriggerMapping";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_2;
}


