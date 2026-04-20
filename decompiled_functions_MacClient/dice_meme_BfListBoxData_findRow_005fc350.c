/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::findRow
 * Entry: 005fc350
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::findRow(int, std::string, int, std::string) */

longlong __thiscall
dice::meme::BfListBoxData::findRow
          (BfListBoxData *this,int param_1,string *param_3,int param_4,string *param_5)

{
  string *this_00;
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = getColData(this,param_1);
  iVar2 = getColData(this,param_4);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    puVar4 = *(undefined4 **)(iVar1 + 4);
    lVar3 = 0;
    for (puVar5 = *(undefined4 **)(iVar2 + 4);
        puVar5 != (undefined4 *)(*(int *)(iVar2 + 4) + *(int *)(iVar2 + 8) * 4); puVar5 = puVar5 + 1
        ) {
      this_00 = (string *)*puVar5;
      iVar1 = std::string::compare((string *)*puVar4,param_3);
      if ((iVar1 == 0) && (iVar1 = std::string::compare(this_00,param_5), iVar1 == 0)) {
        return lVar3;
      }
      puVar4 = puVar4 + 1;
      lVar3 = lVar3 + 1;
    }
  }
  return -1;
}


