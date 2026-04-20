/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::clearObjectList
 * Entry: 00548404
 * Naming: semantic
 */


/* dice::bf::BFPlayer::clearObjectList() */

void __thiscall dice::bf::BFPlayer::clearObjectList(BFPlayer *this)

{
  BFPlayer *pBVar1;
  int iVar2;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  BFPlayer *local_28 [10];
  
  for (pBVar1 = *(BFPlayer **)(this + 0x158); pBVar1 != this + 0x154;
      pBVar1 = *(BFPlayer **)(pBVar1 + 4)) {
    iVar2 = (**(code **)(**(int **)(*(int *)(pBVar1 + 8) + 0x68) + 8))
                      (*(int **)(*(int *)(pBVar1 + 8) + 0x68),0x57f7b4d2);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = 0xffffffff;
    }
  }
  local_28[0] = this + 0x154;
  local_2c = *(undefined4 *)(this + 0x158);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_30,this + 0x150,&local_2c,local_28);
  return;
}


