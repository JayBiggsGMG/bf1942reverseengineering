/*
 * Program: BF1942_r.exe
 * Function: FUN_0064ec68
 * Entry: 0064ec68
 * Naming: address-based
 */


void FUN_0064ec68(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if (in_EDX == 0) {
    pcVar1 = "Sphere";
  }
  else if (in_EDX == 1) {
    pcVar1 = "Box";
  }
  else {
    if (in_EDX != 2) {
      return;
    }
    pcVar1 = "Plane";
  }
  std::operator<<(in_ECX,pcVar1);
  return;
}


