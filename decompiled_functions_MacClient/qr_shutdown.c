/*
 * Program: Battlefield 1942
 * Function: _qr_shutdown
 * Entry: 0026bce0
 * Naming: semantic
 */


void _qr_shutdown(int *param_1)

{
  if (param_1 == (int *)0x0) {
    param_1 = (int *)PTR__static_rec_00919a34;
  }
  if ((*param_1 != -1) && (param_1[0x39] != 0)) {
    _closesocket();
  }
  if ((param_1[1] != -1) && (param_1[1] != *param_1)) {
    _closesocket();
  }
  param_1[1] = -1;
  *param_1 = -1;
  param_1[0x36] = 0;
  if (param_1 != &_static_rec) {
    _free(param_1);
  }
  _SocketShutDown();
  return;
}


