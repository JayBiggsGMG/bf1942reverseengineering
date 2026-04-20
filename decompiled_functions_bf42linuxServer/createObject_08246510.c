// Original: createObject
// Cleaned: createObject
// Address: 0x08246510


/* dice::ref2::world::EngineTemplate::createObject() const */

Engine * __thiscall dice::ref2::world::EngineTemplate::createObject(EngineTemplate *this)

{
  Engine *this_00;
  string *unaff_ESI;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (mObjectMemoryPool == (int *)0x0) {
    unaff_ESI = local_11c;
    std::string::string(unaff_ESI,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    Debug::Debug(local_10c,4,(string *)local_13c,0,unaff_ESI);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(unaff_ESI);
  }
  this_00 = (Engine *)
            (**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0x148,unaff_ESI,unaff_ESI);
  Engine::Engine(this_00,this);
  Engine::init((EVP_PKEY_CTX *)this_00);
  return this_00;
}

