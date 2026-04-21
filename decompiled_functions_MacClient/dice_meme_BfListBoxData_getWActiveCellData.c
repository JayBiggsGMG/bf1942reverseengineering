/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getWActiveCellData
 * Entry: 005facdc
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getWActiveCellData(int) */

void dice::meme::BfListBoxData::getWActiveCellData(int param_1)

{
  longlong lVar1;
  BfListBoxData *in_r4;
  int in_r5;
  
  lVar1 = getColData(in_r4,in_r5);
  if (lVar1 == 0) {
    std::wstring::wstring((wstring *)param_1,L"");
  }
  else {
    lVar1 = getCellData(in_r4,(ColData *)lVar1,*(int *)(in_r4 + 8));
    if (lVar1 == 0) {
      std::wstring::wstring((wstring *)param_1,L"");
    }
    else {
      std::wstring::wstring((wstring *)param_1,(wstring *)((int)lVar1 + 0xc));
    }
  }
  return;
}


