/*
 * Program: BF1942_r.exe
 * Function: FUN_007c30b7
 * Entry: 007c30b7
 * Naming: address-based
 */


void FUN_007c30b7(void)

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
    pcVar2 = "ie;OOemi";
    break;
  case 0x1e:
    pcVar2 = "oeOOIEIEM-";
    break;
  case 0x1f:
    pcVar2 = "oe";
    break;
  case 0x20:
    pcVar2 = "ei";
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\LipSync.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x1ae,local_58);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Unknown local message!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    goto LAB_007c31d4;
  case 0x24:
  case 0x26:
    pcVar2 = "EI";
    break;
  case 0x25:
    pcVar2 = "IMO";
    break;
  case 0x27:
    pcVar2 = "IEO;OI";
    break;
  case 0x28:
    pcVar2 = "EMI";
    break;
  case 0x29:
  case 0x2e:
    pcVar2 = "IEO";
    break;
  case 0x2a:
    pcVar2 = "ieO";
    break;
  case 0x2b:
    pcVar2 = "imO";
    break;
  case 0x2c:
    pcVar2 = "IMOEI";
    break;
  case 0x2d:
    pcVar2 = "IEO;OEI";
    break;
  case 0x2f:
  case 0x33:
    pcVar2 = "IE-I";
    break;
  case 0x30:
    pcVar2 = "IEOE";
    break;
  case 0x31:
    pcVar2 = "EOI";
    break;
  case 0x34:
    pcVar2 = "IEO-";
    break;
  case 0x35:
    pcVar2 = "ieO-";
    break;
  case 0x36:
    pcVar2 = "EMI-";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,pcVar2);
LAB_007c31d4:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


