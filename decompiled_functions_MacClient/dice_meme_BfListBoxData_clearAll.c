/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::clearAll
 * Entry: 005fc07c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x005fc104) */
/* dice::meme::BfListBoxData::clearAll() */

undefined8 __thiscall dice::meme::BfListBoxData::clearAll(BfListBoxData *this)

{
  string *this_00;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  for (iVar2 = 0; iVar2 < *(int *)(this + 0x5c); iVar2 = iVar2 + 1) {
    iVar1 = getColData(this,iVar2);
    if (iVar1 != 0) {
      for (puVar3 = *(undefined4 **)(iVar1 + 4);
          puVar3 != (undefined4 *)(*(int *)(iVar1 + 4) + *(int *)(iVar1 + 8) * 4);
          puVar3 = puVar3 + 1) {
        this_00 = (string *)*puVar3;
        if (this_00 != (string *)0x0) {
          std::wstring::~wstring((wstring *)(this_00 + 0xc));
          std::string::~string(this_00);
          operator_delete(this_00);
        }
      }
      *(undefined4 *)(iVar1 + 8) = 0;
    }
  }
  setScrollIndex(this,0);
  if ((*(BfListBoxData **)(this + 100) != (BfListBoxData *)0x0) &&
     (this[0x68] != (BfListBoxData)0x0)) {
    clearAll(*(BfListBoxData **)(this + 100));
  }
  return 1;
}


