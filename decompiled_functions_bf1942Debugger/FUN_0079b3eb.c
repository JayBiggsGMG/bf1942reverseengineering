/*
 * Program: BF1942_r.exe
 * Function: FUN_0079b3eb
 * Entry: 0079b3eb
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0079b3eb(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (param_3 == '\0') {
    iVar2 = param_2 * 0x1c + 0x1d74;
  }
  else {
    iVar2 = param_2 * 0x1c + 0x9e4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(iVar2 + in_ECX));
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (local_20);
  if (1 < uVar1) {
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_20,0,6,"MWheel");
    if (iVar2 == 0) {
      pcVar3 = "MWheel";
      goto LAB_0079b4a6;
    }
  }
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (local_20);
  if (1 < uVar1) {
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_20,0,5,"Mouse");
    if (iVar2 == 0) {
      pcVar3 = "IDFMouse";
      goto LAB_0079b4a6;
    }
  }
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (local_20);
  if (1 < uVar1) {
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_20,0,8,"Joystick");
    if (iVar2 == 0) {
      pcVar3 = "IDFGameController_0";
      goto LAB_0079b4a6;
    }
  }
  pcVar3 = "IDFKeyboard";
LAB_0079b4a6:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return param_1;
}


