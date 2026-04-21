/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::removeArchiveHandler
 * Entry: 0028729c
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::removeArchiveHandler(dice::ref2::io::IArchiveHandler*) */

void __thiscall
dice::ref2::io::FileManager::removeArchiveHandler(FileManager *this,IArchiveHandler *param_1)

{
  int *piVar1;
  int *piVar2;
  uint local_20;
  
  piVar2 = *(int **)(this + 0x18);
  piVar1 = piVar2 + *(int *)(this + 0x1c);
  do {
    if (piVar2 == piVar1) {
LAB_0028730c:
      updateArchiveExts(this);
      return;
    }
    if ((IArchiveHandler *)*piVar2 == param_1) {
      (**(code **)(*(int *)*piVar2 + 4))();
      local_20 = local_20 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                ((longlong)(int)this + 0x18,piVar2,local_20);
      goto LAB_0028730c;
    }
    piVar2 = piVar2 + 1;
  } while( true );
}


