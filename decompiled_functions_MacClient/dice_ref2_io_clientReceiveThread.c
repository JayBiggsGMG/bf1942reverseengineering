/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::_clientReceiveThread
 * Entry: 00278488
 * Naming: semantic
 */


/* dice::ref2::io::_clientReceiveThread(dice::ref2::io::NetClient*) */

undefined8 dice::ref2::io::_clientReceiveThread(NetClient *param_1)

{
  undefined8 uVar1;
  int iVar2;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = _GetCurrentThread_Win32();
  _SetThreadPriority(uVar1,0xf);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (&local_1c,(longlong)(int)param_1 + 0xdc,local_20);
  do {
    if (param_1[0x104] != (NetClient)0x0) break;
    MacYield();
    (**(code **)(*socketManager + 0x20))(0x4008000000000000,socketManager,&local_1c);
    _WaitForSingleObject(*(undefined4 *)(param_1 + 0xfc),0xffffffffffffffff);
    do {
      iVar2 = (**(code **)(*(int *)param_1 + 0x34))((longlong)(int)param_1);
      if (iVar2 == 8) break;
    } while (iVar2 != 0xe);
    _ReleaseMutex(*(undefined4 *)(param_1 + 0xfc));
  } while (param_1[0x104] == (NetClient)0x0);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_1c);
  return 0;
}


