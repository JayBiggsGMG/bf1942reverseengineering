// Original: getMinLevelPixelSize
// Cleaned: getMinLevelPixelSize
// Address: 0x08606200


/* dice::bf::ai::LocalMap::getMinLevelPixelSize() const */

int __thiscall dice::bf::ai::LocalMap::getMinLevelPixelSize(LocalMap *this)

{
  return 1 << ((byte)*(undefined4 *)(this + 0x24) & 0x1f);
}

