// Function: FUN_00411e40
// Address: 00411e40


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00411e40(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"CTConnecting");
    return param_1;
  case 1:
    std::operator<<(param_1,"CTModem28Kbps");
    return param_1;
  case 2:
    std::operator<<(param_1,"CTModem56Kbps");
    return param_1;
  case 3:
    std::operator<<(param_1,"CTCable128Kbps");
    return param_1;
  case 4:
    std::operator<<(param_1,"CTCable256Kbps");
    return param_1;
  case 5:
    std::operator<<(param_1,"CTLanT1");
    return param_1;
  default:
    std::operator<<(param_1,"CTNumTypes");
    return param_1;
  }
}


