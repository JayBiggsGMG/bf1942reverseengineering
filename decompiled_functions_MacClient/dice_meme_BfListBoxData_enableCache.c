/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::enableCache
 * Entry: 005fca5c
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::enableCache(int) */

void __thiscall dice::meme::BfListBoxData::enableCache(BfListBoxData *this,int param_1)

{
  QuadOutputCache *pQVar1;
  
  if (*(int *)(this + 0x4c) != param_1) {
    *(int *)(this + 0x4c) = param_1;
    pQVar1 = *(QuadOutputCache **)(this + 0x48);
    if (pQVar1 != (QuadOutputCache *)0x0) {
      ref2::menu::QuadOutputCache::~QuadOutputCache(pQVar1);
      operator_delete(pQVar1);
      *(undefined4 *)(this + 0x48) = 0;
    }
    pQVar1 = operator_new(0x48);
    if (pQVar1 != (QuadOutputCache *)0x0) {
      ref2::menu::QuadOutputCache::QuadOutputCache(pQVar1,0x1fa4,param_1);
    }
    *(QuadOutputCache **)(this + 0x48) = pQVar1;
  }
  return;
}


