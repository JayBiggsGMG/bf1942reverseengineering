/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer2dData::applySettings
 * Entry: 0021cb98
 * Naming: semantic
 */


/* dice::mills::pc::Buffer2dData::applySettings() */

void __thiscall dice::mills::pc::Buffer2dData::applySettings(Buffer2dData *this)

{
  Buffer2dData *pBVar1;
  Buffer2dData *local_20;
  Buffer2dData *local_1c;
  longlong local_18;
  
  if (*(int *)(this + 8) != 0) {
    BufferData::applySettings((BufferData *)this);
    pBVar1 = *(Buffer2dData **)(this + 0x60);
    while (pBVar1 != this + 0x5c) {
      if (*(int *)(pBVar1 + 8) == 3) {
        local_18 = (longlong)(int)*(float *)(this + 0x70);
        (**(code **)(**(int **)(this + 8) + 0x40))(*(int **)(this + 8),(int)*(float *)(this + 0x70))
        ;
        local_1c = pBVar1;
        std::__list_deleter<int,std::allocator<int>>::erase(&local_20,this + 0x58,&local_1c);
        pBVar1 = local_20;
      }
      else {
        pBVar1 = *(Buffer2dData **)(pBVar1 + 4);
      }
    }
  }
  return;
}


