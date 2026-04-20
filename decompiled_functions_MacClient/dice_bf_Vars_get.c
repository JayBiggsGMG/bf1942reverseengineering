/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vars::get
 * Entry: 005e9b20
 * Naming: semantic
 */


/* dice::bf::Vars::get(std::string) */

void __thiscall dice::bf::Vars::get(Vars *this,byte *param_2)

{
  int unaff_1000003a;
  char *pcVar1;
  
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(unaff_1000003a + 8);
  }
  pcVar1 = (char *)getString((char *)param_2,"");
  std::string::string((string *)this,pcVar1);
  return;
}


