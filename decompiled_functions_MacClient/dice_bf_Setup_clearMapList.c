/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::clearMapList
 * Entry: 005e434c
 * Naming: semantic
 */


/* dice::bf::Setup::clearMapList() */

void __thiscall dice::bf::Setup::clearMapList(Setup *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  Setup *local_8 [2];
  
  local_8[0] = this + 0x1d0;
  local_c = *(undefined4 *)(this + 0x1d4);
  std::__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>>::erase
            (auStack_10,(longlong)(int)this + 0x1cc,&local_c,local_8);
  return;
}


