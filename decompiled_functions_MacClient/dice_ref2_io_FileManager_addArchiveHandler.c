/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::addArchiveHandler
 * Entry: 0028723c
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::addArchiveHandler(dice::ref2::io::IArchiveHandler*) */

void __thiscall
dice::ref2::io::FileManager::addArchiveHandler(FileManager *this,IArchiveHandler *param_1)

{
  IArchiveHandler *pIStack0000001c;
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  pIStack0000001c = param_1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x18,&stack0x0000001c,local_20);
  (*(code *)**(undefined4 **)pIStack0000001c)();
  updateArchiveExts(this);
  return;
}


