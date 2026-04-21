// Original: PB_sendUDPPacket
// Cleaned: PB::sendUDPPacket
// Address: 0x080DF7C0


void PB_sendUDPPacket(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  if (dice::bf::game != (int *)0x0) {
    (**(code **)(*dice::bf::game + 0x128))(dice::bf::game,param_1,param_2,param_3,param_4);
  }
  return;
}

