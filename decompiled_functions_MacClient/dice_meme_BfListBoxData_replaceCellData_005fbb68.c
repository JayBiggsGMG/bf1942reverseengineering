/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::replaceCellData
 * Entry: 005fbb68
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::replaceCellData(int, int, dice::meme::BfListBoxData::CellData*) */

undefined8 __thiscall
dice::meme::BfListBoxData::replaceCellData
          (BfListBoxData *this,int param_1,int param_2,CellData *param_3)

{
  int iVar1;
  ColData *pCVar2;
  string *this_00;
  
  iVar1 = getColData(this,param_1);
  if (iVar1 != 0) {
    pCVar2 = (ColData *)getColData(this,param_1);
    this_00 = (string *)getCellData(this,pCVar2,param_2);
    if (this_00 != (string *)0x0) {
      if (*(QuadOutputCache **)(this + 0x48) != (QuadOutputCache *)0x0) {
        ref2::menu::QuadOutputCache::clearBlock
                  (*(QuadOutputCache **)(this + 0x48),*(int *)(this_00 + 100));
      }
      *(undefined4 *)(this_00 + 100) = 0xffffffff;
      *(undefined4 *)(this_00 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
      this_00[0x40] = *(string *)(param_3 + 0x40);
      std::string::assign(this_00,(string *)param_3);
      std::wstring::assign((wstring *)(this_00 + 0xc),(wstring *)(param_3 + 0xc));
      *(undefined4 *)(this_00 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
      *(undefined4 *)(this_00 + 0x20) = *(undefined4 *)(param_3 + 0x20);
      *(undefined4 *)(this_00 + 0x24) = *(undefined4 *)(param_3 + 0x24);
      *(undefined4 *)(this_00 + 0x28) = *(undefined4 *)(param_3 + 0x28);
      *(undefined4 *)(this_00 + 0x30) = *(undefined4 *)(param_3 + 0x30);
      *(undefined4 *)(this_00 + 0x34) = *(undefined4 *)(param_3 + 0x34);
      *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(param_3 + 0x38);
      *(undefined4 *)(this_00 + 0x3c) = *(undefined4 *)(param_3 + 0x3c);
      this_00[0x41] = *(string *)(param_3 + 0x41);
      this_00[0x18] = *(string *)(param_3 + 0x18);
    }
  }
  return 1;
}


