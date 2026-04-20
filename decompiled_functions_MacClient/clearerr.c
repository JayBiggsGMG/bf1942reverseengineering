/*
 * Program: Battlefield 1942
 * Function: _clearerr
 * Entry: 00795c5c
 * Naming: semantic
 */


void _clearerr(FILE *param_1)

{
  *(undefined1 *)((int)&param_1->_w + 1) = 0;
  *(undefined1 *)((int)&param_1->_w + 2) = 0;
  return;
}


