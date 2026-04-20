// Original: ~VisionMemoryObject
// Cleaned: VisionMemoryObject
// Address: 0x08528D30


/* dice::bf::ai::BotMain::VisionMemoryObject::~VisionMemoryObject() */

void __thiscall
dice::bf::ai::BotMain::VisionMemoryObject::~VisionMemoryObject(VisionMemoryObject *this)

{
  if (*(void **)this != (void *)0x0) {
    MemoryPool::deallocate((MemoryPool *)Bot::SpottedObject::s_pool,*(void **)this,0x74);
  }
  return;
}

