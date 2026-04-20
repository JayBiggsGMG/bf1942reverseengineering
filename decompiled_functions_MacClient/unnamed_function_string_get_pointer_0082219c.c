/*
 * Program: Battlefield 1942
 * Function: std::string::get_pointer
 * Entry: 0082219c
 * Naming: semantic
 */


/* std::string::get_pointer() */

ulonglong std::string::get_pointer(void)

{
  char cVar3;
  ulonglong uVar1;
  uint *puVar2;
  
  cVar3 = is_long();
  if (cVar3 == '\0') {
    uVar1 = short_pointer();
  }
  else {
    puVar2 = (uint *)long_pointer();
    uVar1 = (ulonglong)*puVar2;
  }
  return uVar1;
}


