/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getWCellData
 * Entry: 005fac30
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getWCellData(int, int) */

void dice::meme::BfListBoxData::getWCellData(int param_1,int param_2)

{
  longlong lVar1;
  int in_r5;
  int in_r6;
  
  lVar1 = getColData((BfListBoxData *)param_2,in_r5);
  if (lVar1 == 0) {
    std::wstring::wstring((wstring *)param_1,L"");
  }
  else {
    lVar1 = getCellData((BfListBoxData *)param_2,(ColData *)lVar1,in_r6);
    if (lVar1 == 0) {
      std::wstring::wstring((wstring *)param_1,L"");
    }
    else {
      std::wstring::wstring((wstring *)param_1,(wstring *)((int)lVar1 + 0xc));
    }
  }
  return;
}


