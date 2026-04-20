/*
 * Program: BF1942_r.exe
 * Function: FUN_007c2f03
 * Entry: 007c2f03
 * Naming: address-based
 */


void FUN_007c2f03(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  undefined4 in_EDX;
  undefined **ppuVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  switch(in_EDX) {
  case 0x1d:
    ppuVar2 = (undefined **)"ieoi;mio-e";
    break;
  case 0x1e:
    ppuVar2 = (undefined **)&DAT_00b96f98;
    break;
  case 0x1f:
    ppuVar2 = (undefined **)&DAT_00b96f94;
    break;
  case 0x20:
    ppuVar2 = (undefined **)&DAT_00b96ef4;
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\LipSync.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x159,local_58);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Unknown local message!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    goto LAB_007c3034;
  case 0x24:
    ppuVar2 = (undefined **)"EI__ieiooe;_";
    break;
  case 0x25:
    ppuVar2 = (undefined **)"IO--IO";
    break;
  case 0x26:
    ppuVar2 = (undefined **)"OMEIE";
    break;
  case 0x27:
    ppuVar2 = (undefined **)"IEO;-OEIO";
    break;
  case 0x28:
    ppuVar2 = (undefined **)"Eim_;i_om_iioie_";
    break;
  case 0x29:
    ppuVar2 = (undefined **)"IEMIO";
    break;
  case 0x2a:
  case 0x35:
    ppuVar2 = (undefined **)&DAT_00b96f4c;
    break;
  case 0x2b:
    ppuVar2 = (undefined **)&DAT_00b96eb8;
    break;
  case 0x2c:
    ppuVar2 = (undefined **)"oeioMIE";
    break;
  case 0x2d:
    ppuVar2 = (undefined **)"Omi_eimin";
    break;
  case 0x2e:
    ppuVar2 = (undefined **)"IEOEE-";
    break;
  case 0x2f:
    ppuVar2 = (undefined **)"IE-EOEIEII-";
    break;
  case 0x30:
    ppuVar2 = (undefined **)&DAT_00b96dfc;
    break;
  case 0x31:
    ppuVar2 = (undefined **)"ei_EO";
    break;
  case 0x33:
    ppuVar2 = (undefined **)"EOIOE";
    break;
  case 0x34:
    ppuVar2 = &PTR_LAB_00b96dd0;
    break;
  case 0x36:
    ppuVar2 = (undefined **)&DAT_00b96da4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,(char *)ppuVar2);
LAB_007c3034:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


