/*
 * Program: Battlefield 1942
 * Function: std::strstreambuf::init
 * Entry: 007a14c0
 * Naming: semantic
 */


/* std::strstreambuf::init(char*, int, char*) */

void __thiscall std::strstreambuf::init(strstreambuf *this,char *param_1,int param_2,char *param_3)

{
  if (param_2 == 0) {
    param_2 = _strlen(param_1);
  }
  else if (param_2 < 0) {
    param_2 = 0x7fffffff;
  }
  if (param_3 == (char *)0x0) {
    *(char **)(this + 4) = param_1;
    *(char **)(this + 8) = param_1;
    *(char **)(this + 0xc) = param_1 + param_2;
  }
  else {
    *(char **)(this + 4) = param_1;
    *(char **)(this + 8) = param_1;
    *(char **)(this + 0xc) = param_3;
    *(char **)(this + 0x14) = param_3;
    *(char **)(this + 0x10) = param_3;
    *(char **)(this + 0x18) = param_3 + param_2;
  }
  return;
}


