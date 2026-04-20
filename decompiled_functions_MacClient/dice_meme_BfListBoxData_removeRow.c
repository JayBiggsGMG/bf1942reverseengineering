/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::removeRow
 * Entry: 005fbe94
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::removeRow(int) */

undefined8 __thiscall dice::meme::BfListBoxData::removeRow(BfListBoxData *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_30;
  
  iVar4 = 0;
  do {
    if (*(int *)(this + 0x5c) <= iVar4) {
      if ((*(BfListBoxData **)(this + 100) != (BfListBoxData *)0x0) &&
         (this[0x68] != (BfListBoxData)0x0)) {
        removeRow(*(BfListBoxData **)(this + 100),param_1);
      }
      return 1;
    }
    iVar3 = getColData(this,iVar4);
    if (iVar3 != 0) {
      iVar2 = 0;
      piVar5 = *(int **)(iVar3 + 4);
      piVar1 = piVar5 + *(int *)(iVar3 + 8);
      for (; piVar5 != piVar1; piVar5 = piVar5 + 1) {
        if (iVar2 == param_1) {
          if (*(int *)(*piVar5 + 100) != -1) {
            flushTextCache(this);
          }
          local_30 = local_30 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                    (iVar3 + 4,piVar5,local_30);
          break;
        }
        iVar2 = iVar2 + 1;
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


