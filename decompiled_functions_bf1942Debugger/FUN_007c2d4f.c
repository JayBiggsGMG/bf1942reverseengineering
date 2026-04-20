/*
 * Program: BF1942_r.exe
 * Function: FUN_007c2d4f
 * Entry: 007c2d4f
 * Naming: address-based
 */


void FUN_007c2d4f(void)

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
    pcVar2 = "ieo_oime";
    break;
  case 0x1e:
    pcVar2 = "ieo;io";
    break;
  case 0x1f:
    pcVar2 = &DAT_00b96ef4;
    break;
  case 0x20:
    pcVar2 = &DAT_00b96e7c;
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\LipSync.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x104,local_58);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Unknown local message!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    goto LAB_007c2e80;
  case 0x24:
    pcVar2 = (char *)&PTR_LAB_00b96ef0;
    break;
  case 0x25:
    pcVar2 = &DAT_00b96e98;
    break;
  case 0x26:
    pcVar2 = "EMIEO";
    break;
  case 0x27:
    pcVar2 = "IEOEIO";
    break;
  case 0x28:
  case 0x36:
    pcVar2 = &DAT_00b96da4;
    break;
  case 0x29:
    pcVar2 = "OEIEI";
    break;
  case 0x2a:
    pcVar2 = "EIMEIOEO";
    break;
  case 0x2b:
    pcVar2 = &DAT_00b96eb8;
    break;
  case 0x2c:
    pcVar2 = "oeieMIo";
    break;
  case 0x2d:
    pcVar2 = "imeieoe";
    break;
  case 0x2e:
    pcVar2 = (char *)&PTR_LAB_00b96ea4;
    break;
  case 0x2f:
    pcVar2 = "ieo;miE";
    break;
  case 0x30:
    pcVar2 = &DAT_00b96ee4;
    break;
  case 0x31:
    pcVar2 = &DAT_00b96eec;
    break;
  case 0x33:
    pcVar2 = &DAT_00b96df4;
    break;
  case 0x34:
    pcVar2 = "IOMOE";
    break;
  case 0x35:
    pcVar2 = &DAT_00b96dd4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,pcVar2);
LAB_007c2e80:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


