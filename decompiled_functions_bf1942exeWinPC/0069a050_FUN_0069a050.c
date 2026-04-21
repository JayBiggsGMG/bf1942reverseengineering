// Function: FUN_0069a050
// Address: 0069a050


strstreambuf * __thiscall FUN_0069a050(strstreambuf *param_1,byte param_2)

{
  std::strstreambuf::~strstreambuf(param_1);
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


