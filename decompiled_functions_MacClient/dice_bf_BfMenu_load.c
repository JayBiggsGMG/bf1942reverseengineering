/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::load
 * Entry: 0053ecd4
 * Naming: semantic
 */


/* dice::bf::BfMenu::load(unsigned long) */

void __thiscall dice::bf::BfMenu::load(BfMenu *this,ulong param_1)

{
  *(char *)(*(int *)(this + 0x114) + 0x49c) =
       (char)((ulonglong)(LZCOUNT(param_1 & 1) << 0x20) >> 0x25);
  *(undefined4 *)(*(int *)(this + 0x114) + 0x4a0) = 1;
  meme::System::load(*(System **)(this + 0x114),"Battlefield",(char *)0x0);
  preCacheMainMenuTextures(this);
  *(undefined4 *)(*(int *)(this + 0x114) + 0x4a0) = 0;
  *(undefined1 *)(*(int *)(this + 0x114) + 0x49c) = 0;
  *(undefined4 *)(*(int *)(this + 0x114) + 0x4a0) = 2;
  meme::System::load(*(System **)(this + 0x114),"InGame",(char *)0x0);
  preCacheIngameTextures(this);
  *(undefined4 *)(*(int *)(this + 0x114) + 0x4a0) = 4;
  meme::System::load(*(System **)(this + 0x114),"LoadMenu",(char *)0x0);
  *(ulong *)(this + 0x5dc) = param_1;
  if ((param_1 & 1) == 0) {
    *(undefined4 *)(this + 0xf0) = 3;
  }
  else {
    *(undefined4 *)(this + 0xf0) = 0;
  }
  return;
}


