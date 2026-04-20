// Original: save8BitRawFile
// Cleaned: save8BitRawFile
// Address: 0x08606140


/* dice::bf::ai::LocalMap::save8BitRawFile(std::string const&) */

bool __thiscall dice::bf::ai::LocalMap::save8BitRawFile(LocalMap *this,string *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  bVar5 = true;
  uVar3 = *(uint *)(this + 0x24);
  uVar2 = *(uint *)(this + 0x28);
  if (uVar3 <= uVar2) {
    do {
      bVar4 = bVar5 != false;
      bVar5 = false;
      if (bVar4) {
        cVar1 = CellMap::save8BitRawFile(*(CellMap **)(*(int *)(this + 0x3c) + uVar3 * 4),param_1);
        bVar5 = cVar1 != '\0';
        uVar2 = *(uint *)(this + 0x28);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= uVar2);
  }
  return bVar5;
}

