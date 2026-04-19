// Function: FUN_00571180
// Address: 00571180


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00571180(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    std::operator<<(param_1,"c_ETPlane");
    return param_1;
  case 2:
    std::operator<<(param_1,"c_ETCar");
    return param_1;
  case 6:
    std::operator<<(param_1,"c_ETTank");
    return param_1;
  case 9:
    std::operator<<(param_1,"c_ETShip");
    return param_1;
  case 0x11:
    std::operator<<(param_1,"c_ETRocket");
    return param_1;
  case 0x19:
    std::operator<<(param_1,"c_ETTorpedo");
  }
  return param_1;
}


