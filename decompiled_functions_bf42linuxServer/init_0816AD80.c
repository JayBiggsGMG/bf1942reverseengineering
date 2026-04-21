// Original: init
// Cleaned: init
// Address: 0x0816AD80


/* dice::bf::BFSpawnPoint::init() */

int __thiscall dice::bf::BFSpawnPoint::init(BFSpawnPoint *this,EVP_PKEY_CTX *ctx)

{
  uint uVar1;
  int iVar2;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  ref2::world::SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  uVar1 = getBFSpawnPointManager();
  BFSpawnPointManager::setGroup(uVar1);
  iVar2 = (**(code **)(*ref2::world::spawnPointManager + 0xc))
                    (ref2::world::spawnPointManager,this + 0x104);
  return iVar2;
}

