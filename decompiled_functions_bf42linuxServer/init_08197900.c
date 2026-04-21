// Original: init
// Cleaned: init
// Address: 0x08197900


/* dice::ref2::world::ObjectModule::init() */

int __thiscall dice::ref2::world::ObjectModule::init(ObjectModule *this,EVP_PKEY_CTX *ctx)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 0x6c8;
  mObjectMemoryPool = createMemoryPool((ref2 *)0x6c8,0x6c8000,0,false,in_EAX);
  mMat4MemoryPool = createMemoryPool((ref2 *)0x40,0x40000,0,false,uVar1);
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::objectList);
  return 1;
}

