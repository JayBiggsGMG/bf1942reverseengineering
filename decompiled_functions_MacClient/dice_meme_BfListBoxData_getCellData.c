/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getCellData
 * Entry: 005faaec
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getCellData(int, int) */

void dice::meme::BfListBoxData::getCellData(int param_1,int param_2)

{
  longlong lVar1;
  int in_r5;
  int in_r6;
  
  lVar1 = getColData((BfListBoxData *)param_2,in_r5);
  if (lVar1 == 0) {
    std::string::string((string *)param_1,"");
  }
  else {
    lVar1 = getCellData((BfListBoxData *)param_2,(ColData *)lVar1,in_r6);
    if (lVar1 == 0) {
      std::string::string((string *)param_1,"");
    }
    else {
      std::string::string((string *)param_1,(string *)lVar1);
    }
  }
  return;
}


