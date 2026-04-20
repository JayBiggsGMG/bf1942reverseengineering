/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::LocalMap::save8BitRawFile
 * Entry: 006525bc
 * Naming: semantic
 */


/* dice::bf::ai::LocalMap::save8BitRawFile(std::string const&) */

void __thiscall dice::bf::ai::LocalMap::save8BitRawFile(LocalMap *this,string *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *(uint *)(this + 0x2c);
  bVar1 = true;
  iVar5 = uVar4 << 2;
  while( true ) {
    if (*(uint *)(this + 0x30) < uVar4) break;
    bVar2 = false;
    if ((bVar1) &&
       (cVar3 = CellMap::save8BitRawFile(*(CellMap **)(*(int *)(this + 0x44) + iVar5),param_1),
       cVar3 != '\0')) {
      bVar2 = true;
    }
    bVar1 = bVar2;
    iVar5 = iVar5 + 4;
    uVar4 = uVar4 + 1;
  }
  return;
}


