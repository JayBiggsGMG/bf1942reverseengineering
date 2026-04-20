// Original: qr_check_send_heartbeat
// Cleaned: send::heartbeat
// Address: 0x08115880


void __regparm1 qr_check_send_heartbeat(undefined4 param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = current_time(param_1);
  if (*(int *)(param_2 + 4) != -1) {
    uVar1 = *(uint *)(param_2 + 0xd8);
    if (((uVar3 - uVar1 < 0x493e1) && (uVar1 != 0)) && (uVar1 <= uVar3)) {
      if (('\0' < *(char *)(param_2 + 0xe8)) && (30000 < uVar3 - uVar1)) {
        send_heartbeat(param_2,0,uVar3,uVar3);
        cVar2 = *(char *)(param_2 + 0xe8) + '\x01';
        *(char *)(param_2 + 0xe8) = cVar2;
        if ('\n' < cVar2) {
          *(undefined1 *)(param_2 + 0xe8) = 0;
        }
      }
    }
    else {
      send_heartbeat(param_2,0,uVar3,uVar3);
    }
  }
  return;
}

