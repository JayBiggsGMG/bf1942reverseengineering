/*
 * Program: Battlefield 1942
 * Function: std::string::~string
 * Entry: 007e6eb0
 * Naming: semantic
 */


/* std::string::~string() */

void __thiscall std::string::~string(string *this)

{
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 != 0) {
    operator_delete(*(void **)(this + 8));
  }
  return;
}


