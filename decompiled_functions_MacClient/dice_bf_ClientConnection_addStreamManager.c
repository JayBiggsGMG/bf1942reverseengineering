/*
 * Program: Battlefield 1942
 * Function: dice::bf::ClientConnection::addStreamManager
 * Entry: 00410e98
 * Naming: semantic
 */


/* dice::bf::ClientConnection::addStreamManager(dice::bf::IStreamManager*) */

void __thiscall
dice::bf::ClientConnection::addStreamManager(ClientConnection *this,IStreamManager *param_1)

{
  IStreamManager *pIStack0000001c;
  uint local_f0;
  uint local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  undefined1 auStack_90 [144];
  
  pIStack0000001c = param_1;
  if (*(uint *)(this + 0x50) < 6) {
    if (param_1 != (IStreamManager *)0x0) {
      (**(code **)(*(int *)param_1 + 0x10))(param_1,*(uint *)(this + 0x50));
      local_ec = (uint)local_ec._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                ((longlong)(int)this + 0x4c,&stack0x0000001c,local_ec);
      local_e8 = 0;
      local_e4 = 0;
      local_e0 = 0;
      local_dc = 0;
      local_f0 = (uint)local_f0._1_3_;
      std::
      __vec_deleter<dice::bf::ClientConnection::StreamManagerStats,std::allocator<dice::bf::ClientConnection::StreamManagerStats>>
      ::push_back((longlong)(int)this + 0x58,&local_e8,local_f0);
    }
  }
  else {
    std::string::string(asStack_d8,"");
    std::string::string(asStack_cc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_d8,0,asStack_cc);
    ref2::formatString((char *)asStack_c0,"Too many streamManagers");
    std::operator<<(auStack_90,asStack_c0);
    std::string::~string(asStack_c0);
    ref2::Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_cc);
    std::string::~string(asStack_d8);
  }
  return;
}


