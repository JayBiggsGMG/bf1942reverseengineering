// Function: FUN_006ee4d0
// Address: 006ee4d0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_006ee4d0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  undefined **ppuVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  switch(param_2) {
  case 0x1d:
    ppuVar1 = (undefined **)"ie;OOemi";
    break;
  case 0x1e:
    ppuVar1 = (undefined **)"oeOOIEIEM-";
    break;
  case 0x1f:
    ppuVar1 = (undefined **)&DAT_009276dc;
    break;
  case 0x20:
    ppuVar1 = (undefined **)&DAT_00927794;
    break;
  default:
    goto switchD_006ee4ef_caseD_21;
  case 0x24:
  case 0x26:
    ppuVar1 = (undefined **)&DAT_00927858;
    break;
  case 0x25:
    ppuVar1 = (undefined **)&DAT_00927854;
    break;
  case 0x27:
    ppuVar1 = (undefined **)"IEO;OI";
    break;
  case 0x28:
    ppuVar1 = &PTR_LAB_00927850;
    break;
  case 0x29:
  case 0x2e:
    ppuVar1 = &PTR_LAB_004f4545_4_0092764c;
    break;
  case 0x2a:
    ppuVar1 = (undefined **)&DAT_00927878;
    break;
  case 0x2b:
    ppuVar1 = (undefined **)&DAT_0092786c;
    break;
  case 0x2c:
    ppuVar1 = (undefined **)"IMOEI";
    break;
  case 0x2d:
    ppuVar1 = (undefined **)"IEO;OEI";
    break;
  case 0x2f:
  case 0x33:
    ppuVar1 = (undefined **)&DAT_0092788c;
    break;
  case 0x30:
    ppuVar1 = (undefined **)&DAT_00927758;
    break;
  case 0x31:
    ppuVar1 = &PTR_LAB_00927894;
    break;
  case 0x34:
    ppuVar1 = (undefined **)&DAT_0092787c;
    break;
  case 0x35:
    ppuVar1 = (undefined **)&DAT_00927870;
    break;
  case 0x36:
    ppuVar1 = (undefined **)&DAT_00927848;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,(char *)ppuVar1);
switchD_006ee4ef_caseD_21:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


