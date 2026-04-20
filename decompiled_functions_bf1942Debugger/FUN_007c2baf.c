/*
 * Program: BF1942_r.exe
 * Function: FUN_007c2baf
 * Entry: 007c2baf
 * Naming: address-based
 */


void FUN_007c2baf(void)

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
    pcVar2 = "ieoimie";
    break;
  case 0x1e:
    pcVar2 = "ie_ie_";
    break;
  case 0x1f:
    pcVar2 = "oie";
    break;
  case 0x20:
    pcVar2 = "o";
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\LipSync.cpp");
    iVar1 = FUN_006018db(2,local_3c,0xaf,local_58);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Unknown local message!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    goto LAB_007c2ccc;
  case 0x24:
    pcVar2 = "ie";
    break;
  case 0x25:
  case 0x2a:
  case 0x35:
    pcVar2 = "IEO";
    break;
  case 0x26:
    pcVar2 = "O;ieo";
    break;
  case 0x27:
    pcVar2 = "IEOEIOOOOO;-";
    break;
  case 0x28:
  case 0x36:
    pcVar2 = "MIMI";
    break;
  case 0x29:
    pcVar2 = "IMOE";
    break;
  case 0x2b:
    pcVar2 = "oe";
    break;
  case 0x2c:
    pcVar2 = "oeiOMIE";
    break;
  case 0x2d:
    pcVar2 = "oemie";
    break;
  case 0x2e:
    pcVar2 = "OEI";
    break;
  case 0x2f:
    pcVar2 = "ie_eoei";
    break;
  case 0x30:
    pcVar2 = "EOME";
    break;
  case 0x31:
    pcVar2 = "eo";
    break;
  case 0x33:
    pcVar2 = "im_eoieoe";
    break;
  case 0x34:
    pcVar2 = "IEOEO;-IMOE";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,pcVar2);
LAB_007c2ccc:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


