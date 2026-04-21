/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::clearCellData
 * Entry: 005fc1c4
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::clearCellData(int, int) */

undefined8 __thiscall
dice::meme::BfListBoxData::clearCellData(BfListBoxData *this,int param_1,int param_2)

{
  ColData *pCVar1;
  string *this_00;
  
  pCVar1 = (ColData *)getColData(this,param_1);
  this_00 = (string *)getCellData(this,pCVar1,param_2);
  if (this_00 != (string *)0x0) {
    *(undefined4 *)(this_00 + 0x2c) = 0;
    this_00[0x40] = (string)0x0;
    std::string::assign(this_00,"");
    std::wstring::assign((wstring *)(this_00 + 0xc),L"");
    *(float *)(this_00 + 0x1c) = 1.0;
    *(float *)(this_00 + 0x20) = 1.0;
    *(float *)(this_00 + 0x24) = 1.0;
    *(float *)(this_00 + 0x28) = 1.0;
    *(float *)(this_00 + 0x30) = 0.0;
    *(float *)(this_00 + 0x34) = 0.0;
    *(float *)(this_00 + 0x38) = 0.0;
    *(float *)(this_00 + 0x3c) = 0.0;
    this_00[0x41] = (string)0x0;
    this_00[0x18] = (string)0x0;
    if (*(QuadOutputCache **)(this + 0x48) != (QuadOutputCache *)0x0) {
      ref2::menu::QuadOutputCache::clearBlock
                (*(QuadOutputCache **)(this + 0x48),*(int *)(this_00 + 100));
    }
    *(undefined4 *)(this_00 + 100) = 0xffffffff;
  }
  return 1;
}


