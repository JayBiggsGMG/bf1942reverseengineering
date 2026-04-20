/*
 * Program: Battlefield 1942
 * Function: dice::meme::MessageManager::~MessageManager
 * Entry: 00529ff4
 * Naming: semantic
 */


/* dice::meme::MessageManager::~MessageManager() */

void __thiscall dice::meme::MessageManager::~MessageManager(MessageManager *this)

{
  Memory *pMVar1;
  Memory *pMVar2;
  void *in_r4;
  
  pMVar2 = *(Memory **)this;
  while (pMVar2 != (Memory *)0x0) {
    pMVar1 = *(Memory **)pMVar2;
    Memory::operator_delete(pMVar2,in_r4);
    pMVar2 = pMVar1;
  }
  pMVar2 = *(Memory **)(this + 4);
  while (pMVar2 != (Memory *)0x0) {
    pMVar1 = *(Memory **)pMVar2;
    Memory::operator_delete(pMVar2,in_r4);
    pMVar2 = pMVar1;
  }
  return;
}


