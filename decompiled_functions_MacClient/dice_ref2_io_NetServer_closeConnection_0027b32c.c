/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::_closeConnection
 * Entry: 0027b32c
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::_closeConnection(int, unsigned int, std::string const&) */

undefined8 __thiscall
dice::ref2::io::NetServer::_closeConnection
          (NetServer *this,int param_1,uint param_2,string *param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  SWConnection *this_00;
  int iVar3;
  int iStack0000001c;
  uint local_20;
  NetServer *local_18 [6];
  
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_18);
  if (local_18[0] == this + 0xc) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_18[0] + 0x10);
  }
  if (this_00 == (SWConnection *)0x0) {
    uVar2 = 9;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 0x1c);
    if (uVar1 != 0) {
      iVar3 = 0;
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (iStack0000001c == *(int *)(*(int *)(this + 0x18) + iVar3)) {
          return 9;
        }
        iVar3 = iVar3 + 4;
      }
    }
    uVar2 = SWConnection::getPeerAddress(this_00);
    (**(code **)(**(int **)(this + 0x6c) + 0x14))(*(int **)(this + 0x6c),uVar2);
    if (this_00[0x38] != (SWConnection)0x0) {
      *(int *)(this + 0x100) = *(int *)(this + 0x100) + 1;
    }
    if (*(int *)(this + 0xfc) < *(int *)(this + 0x100)) {
      *(int *)(this + 0x100) = *(int *)(this + 0xfc);
    }
    iVar3 = 0;
    do {
      sendDisconnect(this,param_2,param_3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    local_20 = (uint)local_20._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (this + 0x18,&stack0x0000001c,local_20);
    uVar2 = 0;
  }
  return uVar2;
}


