// Original: getEntriesOffset
// Cleaned: getEntriesOffset
// Address: 0x0842A4E0


/* dice::ref2::io::FlatArchive::getEntriesOffset() */

uint __thiscall dice::ref2::io::FlatArchive::getEntriesOffset(FlatArchive *this)

{
  uint uVar1;
  uint uVar2;
  int local_2c [7];
  
  uVar2 = 0x9c;
  local_2c[0] = *(int *)(*(int *)(this + 0x1c) + 8);
  if (local_2c[0] != *(int *)(this + 0x1c)) {
    do {
      uVar1 = *(int *)(local_2c[0] + 0x1c) + *(int *)(local_2c[0] + 0x14);
      if (uVar2 < uVar1) {
        uVar2 = uVar1;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    } while (local_2c[0] != *(int *)(this + 0x1c));
  }
  return uVar2;
}

