// Original: getRecvdPacket
// Cleaned: getRecvdPacket
// Address: 0x0843F6A0


/* dice::ref2::io::NetServer::getRecvdPacket(int*, unsigned char*, unsigned int*) */

int __thiscall
dice::ref2::io::NetServer::getRecvdPacket(NetServer *this,int *param_1,uchar *param_2,uint *param_3)

{
  Mutex *this_00;
  SWConnection *this_01;
  int iVar1;
  int iVar2;
  
  this_00 = (Mutex *)(this + 0xe8);
  Mutex::lock(this_00);
  iVar2 = *(int *)(this + 8);
  iVar1 = *(int *)(this + 0x14);
  if (iVar1 != iVar2) {
    do {
      this_01 = *(SWConnection **)(iVar1 + 0x14);
      *param_1 = *(int *)(iVar1 + 0x10);
      iVar2 = SWConnection::getPacketFromRecvQueue(this_01,param_2,param_3);
      if (iVar2 != 8) {
        Mutex::unlock(this_00);
        return iVar2;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)(this + 0x14));
      iVar2 = *(int *)(this + 8);
      iVar1 = *(int *)(this + 0x14);
    } while (iVar1 != iVar2);
  }
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(iVar2 + 8);
  Mutex::unlock(this_00);
  return 8;
}

