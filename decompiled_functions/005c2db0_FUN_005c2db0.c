// Function: FUN_005c2db0
// Address: 005c2db0


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_005c2db0(basic_ostream<char,struct_std::char_traits<char>_> *param_1,int param_2)

{
  if (param_2 == 0) {
    std::operator<<(param_1,"Sphere");
    return param_1;
  }
  if (param_2 == 1) {
    std::operator<<(param_1,(char *)&PTR_LAB_0090683c);
    return param_1;
  }
  if (param_2 == 2) {
    std::operator<<(param_1,"Plane");
  }
  return param_1;
}


