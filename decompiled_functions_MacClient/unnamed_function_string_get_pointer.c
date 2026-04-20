/*
 * Program: Battlefield 1942
 * Function: std::string::get_pointer
 * Entry: 00821f78
 * Naming: semantic
 */


/* std::string::get_pointer() const */

void std::string::get_pointer(void)

{
  char cVar1;
  
  cVar1 = is_long();
  if (cVar1 == '\0') {
    short_pointer();
  }
  else {
    long_pointer();
  }
  return;
}


