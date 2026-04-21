/*
 * Program: Battlefield 1942
 * Function: _qr_process_queries_no_heartbeat
 * Entry: 0026ba7c
 * Naming: semantic
 */


void _qr_process_queries_no_heartbeat(ulonglong param_1)

{
  if ((param_1 & 0xffffffff) == 0) {
    param_1 = ZEXT48(PTR__static_rec_00919a34);
  }
  _qr_check_queries(param_1);
  return;
}


