// Function: FUN_00553b20
// Address: 00553b20


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00553b20(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    std::operator<<(param_1,"c_SeatShowHalfBodySoldier");
    return param_1;
  case 2:
    std::operator<<(param_1,"c_SeatShowFullBodySoldier");
    return param_1;
  case 4:
    std::operator<<(param_1,"c_SeatShowHeadOfSoldier");
    return param_1;
  case 8:
    std::operator<<(param_1,"c_SeatIsOutside");
    return param_1;
  case 0x10:
    std::operator<<(param_1,"c_SeatShowStandingSoldier");
  }
  return param_1;
}


