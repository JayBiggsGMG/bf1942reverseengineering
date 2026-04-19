// Function: FUN_006ee0f0
// Address: 006ee0f0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_006ee0f0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  undefined **ppuVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  switch(param_2) {
  case 0x1d:
    ppuVar1 = (undefined **)"ieoimie";
    break;
  case 0x1e:
    ppuVar1 = (undefined **)"ie_ie_";
    break;
  case 0x1f:
    ppuVar1 = &PTR_LAB_00927724;
    break;
  case 0x20:
    ppuVar1 = (undefined **)&DAT_00927720;
    break;
  default:
    goto switchD_006ee10f_caseD_21;
  case 0x24:
    ppuVar1 = (undefined **)&DAT_0092771c;
    break;
  case 0x25:
  case 0x2a:
  case 0x35:
    ppuVar1 = &PTR_LAB_004f4545_4_0092764c;
    break;
  case 0x26:
    ppuVar1 = (undefined **)"O;ieo";
    break;
  case 0x27:
    ppuVar1 = (undefined **)"IEOEIOOOOO;-";
    break;
  case 0x28:
  case 0x36:
    ppuVar1 = (undefined **)&DAT_00927644;
    break;
  case 0x29:
    ppuVar1 = (undefined **)&DAT_009276ec;
    break;
  case 0x2b:
    ppuVar1 = (undefined **)&DAT_009276dc;
    break;
  case 0x2c:
    ppuVar1 = (undefined **)"oeiOMIE";
    break;
  case 0x2d:
    ppuVar1 = (undefined **)"oemie";
    break;
  case 0x2e:
    ppuVar1 = &PTR_LAB_00927658;
    break;
  case 0x2f:
    ppuVar1 = (undefined **)"ie_eoei";
    break;
  case 0x30:
    ppuVar1 = (undefined **)&DAT_0092769c;
    break;
  case 0x31:
    ppuVar1 = (undefined **)&DAT_00927718;
    break;
  case 0x33:
    ppuVar1 = (undefined **)"im_eoieoe";
    break;
  case 0x34:
    ppuVar1 = (undefined **)"IEOEO;-IMOE";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,(char *)ppuVar1);
switchD_006ee10f_caseD_21:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


