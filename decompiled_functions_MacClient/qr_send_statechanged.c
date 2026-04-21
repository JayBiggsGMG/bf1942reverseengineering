/*
 * Program: Battlefield 1942
 * Function: _qr_send_statechanged
 * Entry: 0026bc68
 * Naming: semantic
 */


void _qr_send_statechanged(ulonglong param_1)

{
  if ((param_1 & 0xffffffff) == 0) {
    param_1 = ZEXT48(PTR__static_rec_00919a34);
  }
  FUN_0026cc24(param_1,1);
  return;
}


