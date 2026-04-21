/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::getChallengeIp
 * Entry: 00278e08
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::getChallengeIp(int) const */

undefined8 __thiscall dice::ref2::io::NetServer::getChallengeIp(NetServer *this,int param_1)

{
  int iVar2;
  undefined8 uVar1;
  SWConnection *this_00;
  NetServer *local_2c;
  undefined1 auStack_28 [16];
  undefined1 local_18;
  
  if (param_1 == -1) {
    _memset(auStack_28,0,0x11);
    local_18 = 0x10;
    iVar2 = (**(code **)(**(int **)(this + 0x6c) + 0x24))
                      (*(int **)(this + 0x6c),this + 0x128,auStack_28,0);
    if (iVar2 == 0) {
      uVar1 = (**(code **)(**(int **)(this + 0x6c) + 0x1c))(*(int **)(this + 0x6c),auStack_28);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::find<int>((int *)&local_2c);
    if (local_2c == this + 0xc) {
      this_00 = (SWConnection *)0x0;
    }
    else {
      this_00 = *(SWConnection **)(local_2c + 0x10);
    }
    if (this_00 == (SWConnection *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = SWConnection::getPeerAddress(this_00);
      uVar1 = (**(code **)(**(int **)(this + 0x6c) + 0x1c))(*(int **)(this + 0x6c),uVar1);
    }
  }
  return uVar1;
}


