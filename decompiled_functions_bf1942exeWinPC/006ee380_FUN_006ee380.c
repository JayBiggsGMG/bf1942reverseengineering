// Function: FUN_006ee380
// Address: 006ee380


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_006ee380(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  switch(param_2) {
  case 0x1d:
    pcVar1 = "ieoi;mio-e";
    break;
  case 0x1e:
    pcVar1 = (char *)&PTR_LAB_00927838;
    break;
  case 0x1f:
    pcVar1 = (char *)&PTR_DAT_00927834;
    break;
  case 0x20:
    pcVar1 = &DAT_00927794;
    break;
  default:
    goto switchD_006ee39f_caseD_21;
  case 0x24:
    pcVar1 = "EI__ieiooe;_";
    break;
  case 0x25:
    pcVar1 = "IO--IO";
    break;
  case 0x26:
    pcVar1 = "OMEIE";
    break;
  case 0x27:
    pcVar1 = "IEO;-OEIO";
    break;
  case 0x28:
    pcVar1 = "Eim_;i_om_iioie_";
    break;
  case 0x29:
    pcVar1 = "IEMIO";
    break;
  case 0x2a:
  case 0x35:
    pcVar1 = &DAT_009277ec;
    break;
  case 0x2b:
    pcVar1 = &DAT_00927758;
    break;
  case 0x2c:
    pcVar1 = "oeioMIE";
    break;
  case 0x2d:
    pcVar1 = "Omi_eimin";
    break;
  case 0x2e:
    pcVar1 = "IEOEE-";
    break;
  case 0x2f:
    pcVar1 = "IE-EOEIEII-";
    break;
  case 0x30:
    pcVar1 = &DAT_0092769c;
    break;
  case 0x31:
    pcVar1 = "ei_EO";
    break;
  case 0x33:
    pcVar1 = "EOIOE";
    break;
  case 0x34:
    pcVar1 = &DAT_00927670;
    break;
  case 0x36:
    pcVar1 = &DAT_00927644;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,pcVar1);
switchD_006ee39f_caseD_21:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


