// Original: qr_init_socket
// Cleaned: init::socket
// Address: 0x081156C0


void qr_init_socket(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                   undefined4 param_9)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  uVar1 = SocketStartUp();
  init_qrec(param_1,0,param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1)
  ;
  do_connect();
  return;
}

