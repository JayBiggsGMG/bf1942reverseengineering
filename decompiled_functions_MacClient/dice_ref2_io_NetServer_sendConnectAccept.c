/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::sendConnectAccept
 * Entry: 0027aee8
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::sendConnectAccept(int) */

undefined8 __thiscall dice::ref2::io::NetServer::sendConnectAccept(NetServer *this,int param_1)

{
  undefined8 uVar1;
  char cVar2;
  SWConnection *this_00;
  double dVar3;
  double dVar4;
  NetServer *local_4c;
  uint local_48;
  uint local_44;
  NetServer local_40;
  undefined2 local_3f;
  uint local_3d;
  undefined1 local_38;
  uint local_37;
  undefined4 local_30;
  uint uStack_2c;
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)&local_4c);
  if (local_4c == this + 0xc) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_4c + 0x10);
  }
  if (this_00 == (SWConnection *)0x0) {
    uVar1 = 5;
  }
  else {
    local_38 = (undefined1)param_1;
    local_3f = local_3f & 0xfff | 0x2000;
    local_40 = this[0x74];
    _QueryPerformanceCounter(&local_48);
    dVar3 = (double)FUN_007a484c(*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
    dVar4 = (double)FUN_007a484c((ulonglong)local_48 -
                                 ((ulonglong)*(uint *)(this + 0xb8) +
                                 (ulonglong)
                                 ((ulonglong)local_44 < (ulonglong)*(uint *)(this + 0xbc))),
                                 (ulonglong)local_44 - (ulonglong)*(uint *)(this + 0xbc));
    uStack_2c = *(uint *)(this + 200) ^ 0x80000000;
    local_30 = 0x43300000;
    local_37 = FUN_007a4420((dVar4 / dVar3) * 1000.0 +
                            ((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0));
    uVar1 = SWConnection::getPeerAddress(this_00);
    (**(code **)(**(int **)(this + 0x6c) + 0x14))(*(int **)(this + 0x6c),uVar1);
    local_3f = CONCAT11((undefined1)local_3f,local_3f._0_1_);
    local_3d = local_3d << 0x18 | (local_3d >> 8 & 0xff) << 0x10 | (local_3d >> 0x10 & 0xff) << 8 |
               local_3d >> 0x18;
    local_37 = local_37 << 0x18 | (local_37 >> 8 & 0xff) << 0x10 | (local_37 >> 0x10 & 0xff) << 8 |
               local_37 >> 0x18;
    cVar2 = (**(code **)(**(int **)(this + 0x6c) + 4))(*(int **)(this + 0x6c),&local_40,0xd);
    uVar1 = 6;
    if (cVar2 != '\0') {
      uVar1 = 0;
    }
  }
  return uVar1;
}


