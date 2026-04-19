// Function: FUN_005a4140
// Address: 005a4140


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_005a4140(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    std::operator<<(param_1,"RGB 888");
    return param_1;
  case 2:
    std::operator<<(param_1,"ARGB 8888");
    return param_1;
  case 3:
    std::operator<<(param_1,"XRGB 8888");
    return param_1;
  case 4:
    std::operator<<(param_1,"ARGB 4444");
    return param_1;
  case 5:
    std::operator<<(param_1,"ARGB 1555");
    return param_1;
  case 6:
    std::operator<<(param_1,"RGB 565");
    return param_1;
  case 7:
    std::operator<<(param_1,"RGB 555");
    return param_1;
  case 8:
    std::operator<<(param_1,"Alpha 8");
    return param_1;
  case 9:
    std::operator<<(param_1,"Lum 8");
    return param_1;
  case 10:
    std::operator<<(param_1,"Pal 8");
    return param_1;
  default:
    std::operator<<(param_1,"Unknown format");
    return param_1;
  case 0xc:
    std::operator<<(param_1,"DXT1");
    return param_1;
  case 0xd:
    std::operator<<(param_1,"DXT2");
    return param_1;
  case 0xe:
    std::operator<<(param_1,"DXT3");
    return param_1;
  case 0xf:
    std::operator<<(param_1,"DXT4");
    return param_1;
  case 0x10:
    std::operator<<(param_1,"DXT5");
    return param_1;
  }
}


