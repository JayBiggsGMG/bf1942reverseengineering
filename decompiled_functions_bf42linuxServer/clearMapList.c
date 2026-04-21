// Original: clearMapList
// Cleaned: clearMapList
// Address: 0x080D7830


/* dice::bf::Setup::clearMapList() */

void __thiscall dice::bf::Setup::clearMapList(Setup *this)

{
  std::_List_base<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>>::clear
            ((_List_base<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>> *)
             (this + 0x180));
  return;
}

