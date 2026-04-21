// Original: PB_sv_sendToClient
// Cleaned: sv::sendToClient
// Address: 0x080DF770


void __regparm1
PB_sv_sendToClient(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (dice::bf::game != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*dice::bf::game + 8))
                              (dice::bf::game,dice::bf::IID_IGameServer,param_1,param_1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x338))(piVar1,param_2,param_3,param_4);
    }
  }
  return;
}

