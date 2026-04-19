// Function: FUN_006ee230
// Address: 006ee230


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_006ee230(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  switch(param_2) {
  case 0x1d:
    pcVar1 = "ieo_oime";
    break;
  case 0x1e:
    pcVar1 = "ieo;io";
    break;
  case 0x1f:
    pcVar1 = &DAT_00927794;
    break;
  case 0x20:
    pcVar1 = &DAT_0092771c;
    break;
  default:
    goto switchD_006ee24f_caseD_21;
  case 0x24:
    pcVar1 = (char *)&PTR_LAB_00927790;
    break;
  case 0x25:
    pcVar1 = (char *)&PTR_LAB_00927738;
    break;
  case 0x26:
    pcVar1 = "EMIEO";
    break;
  case 0x27:
    pcVar1 = "IEOEIO";
    break;
  case 0x28:
  case 0x36:
    pcVar1 = &DAT_00927644;
    break;
  case 0x29:
    pcVar1 = "OEIEI";
    break;
  case 0x2a:
    pcVar1 = "EIMEIOEO";
    break;
  case 0x2b:
    pcVar1 = &DAT_00927758;
    break;
  case 0x2c:
    pcVar1 = "oeieMIo";
    break;
  case 0x2d:
    pcVar1 = "imeieoe";
    break;
  case 0x2e:
    pcVar1 = &DAT_00927744;
    break;
  case 0x2f:
    pcVar1 = "ieo;miE";
    break;
  case 0x30:
    pcVar1 = &DAT_00927784;
    break;
  case 0x31:
    pcVar1 = &DAT_0092778c;
    break;
  case 0x33:
    pcVar1 = &DAT_00927694;
    break;
  case 0x34:
    pcVar1 = "IOMOE";
    break;
  case 0x35:
    pcVar1 = &DAT_00927674;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,pcVar1);
switchD_006ee24f_caseD_21:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


