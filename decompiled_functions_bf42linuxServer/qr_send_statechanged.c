// Original: qr_send_statechanged
// Cleaned: send::statechanged
// Address: 0x08115900


void __regparm3
qr_send_statechanged(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined *param_4)

{
  if (param_4 == (undefined *)0x0) {
    param_4 = current_rec;
  }
  send_heartbeat(param_4,1,param_2,param_2,param_3,param_3);
  return;
}

