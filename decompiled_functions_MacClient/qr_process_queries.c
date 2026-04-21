/*
 * Program: Battlefield 1942
 * Function: _qr_process_queries
 * Entry: 0026ba2c
 * Naming: semantic
 */


void _qr_process_queries(ulonglong param_1)

{
  if ((param_1 & 0xffffffff) == 0) {
    param_1 = ZEXT48(PTR__static_rec_00919a34);
  }
  _qr_check_send_heartbeat(param_1);
  _qr_check_queries(param_1);
  return;
}


