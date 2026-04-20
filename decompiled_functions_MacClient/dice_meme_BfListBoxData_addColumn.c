/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::addColumn
 * Entry: 005fadb8
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::addColumn(int) */

undefined8 __thiscall dice::meme::BfListBoxData::addColumn(BfListBoxData *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint local_20;
  undefined4 *local_1c [7];
  
  puVar2 = operator_new(0x1c);
  local_1c[0] = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(this + 0x5c);
    std::
    vector<dice::meme::BfListBoxData::CellData*,std::allocator<dice::meme::BfListBoxData::CellData*>>
    ::vector((vector<dice::meme::BfListBoxData::CellData*,std::allocator<dice::meme::BfListBoxData::CellData*>>
              *)(puVar2 + 1));
    *puVar2 = uVar1;
    puVar2[4] = param_1;
    *(undefined1 *)(puVar2 + 5) = 1;
    puVar2[6] = 0;
  }
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x50,local_1c,local_20);
  *(int *)(this + 0x5c) = *(int *)(this + 0x5c) + 1;
  if (*(BfListBoxData **)(this + 100) != (BfListBoxData *)0x0) {
    addColumn(*(BfListBoxData **)(this + 100),param_1);
  }
  return 1;
}


