// Original: receive
// Cleaned: receive
// Address: 0x0843F340


/* dice::ref2::io::NetServer::receive(int*, unsigned char*, unsigned int*) */

void __thiscall
dice::ref2::io::NetServer::receive(NetServer *this,int *param_1,uchar *param_2,uint *param_3)

{
  getRecvdPacket(this,param_1,param_2,param_3);
  return;
}

