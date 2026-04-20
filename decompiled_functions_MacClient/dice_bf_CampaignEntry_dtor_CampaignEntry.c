/*
 * Program: Battlefield 1942
 * Function: dice::bf::CampaignEntry::~CampaignEntry
 * Entry: 008a17c8
 * Naming: semantic
 */


/* dice::bf::CampaignEntry::~CampaignEntry() */

void __thiscall dice::bf::CampaignEntry::~CampaignEntry(CampaignEntry *this)

{
  std::string::~string((string *)(this + 0x10));
  std::string::~string((string *)this);
  return;
}


