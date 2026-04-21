// Function: FUN_005a3f90
// Address: 005a3f90


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_005a3f90(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    std::operator<<(param_1,"DBMHardwareVertexProcessing");
    return param_1;
  case 2:
    std::operator<<(param_1,"DBMMixedVertexProcessing");
    return param_1;
  case 3:
    std::operator<<(param_1,"DBMPureDevice");
    return param_1;
  case 4:
    std::operator<<(param_1,"DBMSoftwareVertexProcessing");
  }
  return param_1;
}


