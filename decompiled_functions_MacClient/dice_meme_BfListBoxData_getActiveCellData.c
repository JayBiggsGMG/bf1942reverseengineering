/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getActiveCellData
 * Entry: 005fab94
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getActiveCellData(int) */

void dice::meme::BfListBoxData::getActiveCellData(int param_1)

{
  longlong lVar1;
  BfListBoxData *in_r4;
  int in_r5;
  
  lVar1 = getColData(in_r4,in_r5);
  if (lVar1 == 0) {
    std::string::string((string *)param_1,"");
  }
  else {
    lVar1 = getCellData(in_r4,(ColData *)lVar1,*(int *)(in_r4 + 8));
    if (lVar1 == 0) {
      std::string::string((string *)param_1,"");
    }
    else {
      std::string::string((string *)param_1,(string *)lVar1);
    }
  }
  return;
}


