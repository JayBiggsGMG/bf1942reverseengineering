/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::copyRow
 * Entry: 005fbf74
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::copyRow(int, int) */

undefined8 __thiscall
dice::meme::BfListBoxData::copyRow(BfListBoxData *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    if (*(int *)(this + 0x5c) <= iVar5) {
      return 1;
    }
    iVar3 = getColData(this,iVar5);
    if (iVar3 != 0) {
      iVar4 = 0;
      puVar2 = *(undefined4 **)(iVar3 + 4);
      puVar1 = puVar2 + *(int *)(iVar3 + 8);
      for (; puVar2 != puVar1; puVar2 = puVar2 + 1) {
        if (iVar4 == param_1) {
          replaceCellData(this,iVar5,param_2,(CellData *)*puVar2);
          break;
        }
        iVar4 = iVar4 + 1;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


