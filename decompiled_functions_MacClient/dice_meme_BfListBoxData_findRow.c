/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::findRow
 * Entry: 005fc2b8
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::findRow(int, std::string) */

longlong __thiscall
dice::meme::BfListBoxData::findRow(BfListBoxData *this,int param_1,string *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined4 *puVar4;
  
  iVar1 = getColData(this,param_1);
  if (iVar1 != 0) {
    lVar3 = 0;
    for (puVar4 = *(undefined4 **)(iVar1 + 4);
        puVar4 != (undefined4 *)(*(int *)(iVar1 + 4) + *(int *)(iVar1 + 8) * 4); puVar4 = puVar4 + 1
        ) {
      iVar2 = std::string::compare((string *)*puVar4,param_3);
      if (iVar2 == 0) {
        return lVar3;
      }
      lVar3 = lVar3 + 1;
    }
  }
  return -1;
}


