/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vars::set
 * Entry: 005e9b80
 * Naming: semantic
 */


/* dice::bf::Vars::set(std::string, std::string) */

void dice::bf::Vars::set(byte *param_1,byte *param_2)

{
  int unaff_10000021;
  int unaff_1000003e;
  
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(unaff_10000021 + 8);
  }
  if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
    param_1 = param_1 + 1;
  }
  else {
    param_1 = *(byte **)(unaff_1000003e + 8);
  }
  setValue((char *)param_1,(char *)param_2);
  return;
}


