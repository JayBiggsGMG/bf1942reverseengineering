// Function: FUN_005241c0
// Address: 005241c0


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_005241c0(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    std::operator<<(param_1,"BMZero");
    return param_1;
  case 2:
    std::operator<<(param_1,"BMOne");
    return param_1;
  case 3:
    std::operator<<(param_1,"BMSourceColor");
    return param_1;
  case 4:
    std::operator<<(param_1,"BMInvSourceColor");
    return param_1;
  case 5:
    std::operator<<(param_1,"BMSourceAlpha");
    return param_1;
  case 6:
    std::operator<<(param_1,"BMInvSourceAlpha");
    return param_1;
  case 7:
    std::operator<<(param_1,"BMDestAlpha");
    return param_1;
  case 8:
    std::operator<<(param_1,"BMInvDestAlpha");
    return param_1;
  case 9:
    std::operator<<(param_1,"BMDestColor");
    return param_1;
  case 10:
    std::operator<<(param_1,"BMInvDestColor");
    return param_1;
  case 0xb:
    std::operator<<(param_1,"BMSourceAlphaSaturate");
  }
  return param_1;
}


