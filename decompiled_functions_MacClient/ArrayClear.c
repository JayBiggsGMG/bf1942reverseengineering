/*
 * Program: Battlefield 1942
 * Function: _ArrayClear
 * Entry: 0026d474
 * Naming: semantic
 */


void _ArrayClear(undefined4 *param_1)

{
  longlong lVar1;
  
  if (param_1[4] == 0) {
    *param_1 = 0;
  }
  else {
    lVar1 = _ArrayLength();
    while (lVar1 = lVar1 + -1, -1 < (int)lVar1) {
      _ArrayDeleteAt(param_1,lVar1);
    }
  }
  return;
}


