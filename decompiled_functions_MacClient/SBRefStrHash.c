/*
 * Program: Battlefield 1942
 * Function: _SBRefStrHash
 * Entry: 0026fb64
 * Naming: semantic
 */


int _SBRefStrHash(void)

{
  if (_g_SBRefStrList == 0) {
    _g_SBRefStrList = _TableNew2(8,500,4,FUN_0026faf4,FUN_0026fb18,FUN_0026fb40);
  }
  return _g_SBRefStrList;
}


