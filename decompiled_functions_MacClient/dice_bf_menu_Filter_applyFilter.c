/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::applyFilter
 * Entry: 004cf724
 * Naming: semantic
 */


/* dice::bf::menu::Filter::applyFilter() */

undefined1 __thiscall dice::bf::menu::Filter::applyFilter(Filter *this)

{
  char cVar1;
  uint uVar2;
  string local_60 [12];
  string asStack_54 [84];
  
  meme::BfListBoxData::getActiveCellData((int)asStack_54);
  std::string::assign((string *)(this + 0x8c),asStack_54);
  std::string::~string(asStack_54);
  std::string::assign((string *)(this + 0xa8),(string *)(this + 0x8c));
  this[0xb4] = this[0x80];
  this[0xb5] = this[0x81];
  this[0xb6] = this[0x82];
  this[0xb8] = this[0x84];
  this[0xb9] = this[0x85];
  this[0xba] = this[0x86];
  reLoadFilterFromEditbox(this);
  if ((longlong)(-(((ulonglong)(byte)this[0xc] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar2 = *(uint *)(this + 0x10);
  }
  else {
    uVar2 = (byte)this[0xc] & 0x7f;
  }
  if (uVar2 == 0) {
    if ((longlong)(-(((ulonglong)(byte)this[0x1c] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar2 = *(uint *)(this + 0x20);
    }
    else {
      uVar2 = (byte)this[0x1c] & 0x7f;
    }
    if (uVar2 == 0) {
      if ((longlong)(-(((ulonglong)(byte)this[0x34] << 0x20) >> 0x27) << 0x20) < 0) {
        uVar2 = *(uint *)(this + 0x38);
      }
      else {
        uVar2 = (byte)this[0x34] & 0x7f;
      }
      if (uVar2 == 0) {
        if ((longlong)(-(((ulonglong)(byte)this[0x4c] << 0x20) >> 0x27) << 0x20) < 0) {
          uVar2 = *(uint *)(this + 0x50);
        }
        else {
          uVar2 = (byte)this[0x4c] & 0x7f;
        }
        if (uVar2 == 0) {
          if ((longlong)(-(((ulonglong)(byte)this[0x5c] << 0x20) >> 0x27) << 0x20) < 0) {
            uVar2 = *(uint *)(this + 0x60);
          }
          else {
            uVar2 = (byte)this[0x5c] & 0x7f;
          }
          if (uVar2 == 0) goto LAB_004cf9ac;
        }
      }
    }
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(local_60 + uVar2 * 4) = 0;
  }
  cVar1 = getFilterString(this,local_60);
  if (cVar1 == '\0') {
    std::string::~string(local_60);
    return 1;
  }
  std::string::~string(local_60);
LAB_004cf9ac:
  if (this[0xb7] == this[0x83]) {
    cVar1 = preProcessFilters(this);
    if (cVar1 != '\0') {
      InternetMenu::reGetAllServers(*(InternetMenu **)(menuManager + 0x24));
    }
  }
  else {
    this[0xb7] = this[0x83];
    InternetMenu::switchFavorites(*(InternetMenu **)(menuManager + 0x24),this[0x83]);
  }
  return 1;
}


