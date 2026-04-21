/*
 * Program: Battlefield 1942
 * Function: _qr_check_send_heartbeat
 * Entry: 0026bbb0
 * Naming: semantic
 */


void _qr_check_send_heartbeat(int param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = _current_time();
  if (*(int *)(param_1 + 4) != -1) {
    uVar1 = *(uint *)(param_1 + 0xd8);
    if (((uVar3 - uVar1 < 0x493e1) && (uVar1 != 0)) && (uVar1 <= uVar3)) {
      if (*(char *)(param_1 + 0xe8) < '\x01') {
        return;
      }
      if (uVar3 - uVar1 < 0x7531) {
        return;
      }
      FUN_0026cc24(param_1,0);
      cVar2 = *(char *)(param_1 + 0xe8) + '\x01';
      *(char *)(param_1 + 0xe8) = cVar2;
      if (cVar2 < '\v') {
        return;
      }
      *(undefined1 *)(param_1 + 0xe8) = 0;
      return;
    }
    FUN_0026cc24(param_1,0);
  }
  return;
}


