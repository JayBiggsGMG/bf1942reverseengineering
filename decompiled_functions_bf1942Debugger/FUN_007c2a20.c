/*
 * Program: BF1942_r.exe
 * Function: FUN_007c2a20
 * Entry: 007c2a20
 * Naming: address-based
 */


void FUN_007c2a20(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  undefined4 in_EDX;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  switch(in_EDX) {
  case 0x1d:
    pcVar2 = "i_eoimie";
    break;
  case 0x1e:
    pcVar2 = &DAT_00b96e1c;
    break;
  case 0x1f:
    pcVar2 = &DAT_00b96e14;
    break;
  case 0x20:
  case 0x24:
    pcVar2 = &DAT_00b96e10;
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\LipSync.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x5a,local_58);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Unknown local message!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    goto LAB_007c2b2c;
  case 0x25:
    pcVar2 = &DAT_00b96dac;
    break;
  case 0x26:
    pcVar2 = "O;ieo";
    break;
  case 0x27:
    pcVar2 = "IE-OEIOOOOO;-";
    break;
  case 0x28:
  case 0x36:
    pcVar2 = &DAT_00b96da4;
    break;
  case 0x29:
  case 0x34:
    pcVar2 = "IOMOE";
    break;
  case 0x2a:
  case 0x35:
    pcVar2 = &DAT_00b96dd4;
    break;
  case 0x2b:
    pcVar2 = (char *)&PTR_LAB_00b96dd0;
    break;
  case 0x2c:
    pcVar2 = "OE-I-OMIE";
    break;
  case 0x2d:
    pcVar2 = "oeomIE";
    break;
  case 0x2e:
    pcVar2 = &DAT_00b96db8;
    break;
  case 0x2f:
  case 0x33:
    pcVar2 = &DAT_00b96df4;
    break;
  case 0x30:
    pcVar2 = &DAT_00b96dfc;
    break;
  case 0x31:
    pcVar2 = "EMO-EMO;EMO";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,pcVar2);
LAB_007c2b2c:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


