// Function: FUN_006edfc0
// Address: 006edfc0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_006edfc0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  switch(param_2) {
  case 0x1d:
    pcVar1 = "i_eoimie";
    break;
  case 0x1e:
    pcVar1 = (char *)&PTR_DAT_009276bc;
    break;
  case 0x1f:
    pcVar1 = &DAT_009276b4;
    break;
  case 0x20:
  case 0x24:
    pcVar1 = (char *)&PTR_DAT_009276b0;
    break;
  default:
    goto switchD_006edfdf_caseD_21;
  case 0x25:
    pcVar1 = (char *)&PTR_LAB_004f4545_4_0092764c;
    break;
  case 0x26:
    pcVar1 = "O;ieo";
    break;
  case 0x27:
    pcVar1 = "IE-OEIOOOOO;-";
    break;
  case 0x28:
  case 0x36:
    pcVar1 = &DAT_00927644;
    break;
  case 0x29:
  case 0x34:
    pcVar1 = "IOMOE";
    break;
  case 0x2a:
  case 0x35:
    pcVar1 = &DAT_00927674;
    break;
  case 0x2b:
    pcVar1 = &DAT_00927670;
    break;
  case 0x2c:
    pcVar1 = "OE-I-OMIE";
    break;
  case 0x2d:
    pcVar1 = "oeomIE";
    break;
  case 0x2e:
    pcVar1 = (char *)&PTR_LAB_00927658;
    break;
  case 0x2f:
  case 0x33:
    pcVar1 = &DAT_00927694;
    break;
  case 0x30:
    pcVar1 = &DAT_0092769c;
    break;
  case 0x31:
    pcVar1 = "EMO-EMO;EMO";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,pcVar1);
switchD_006edfdf_caseD_21:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


