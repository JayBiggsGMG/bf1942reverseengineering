// Original: CampaignEntry
// Cleaned: CampaignEntry
// Address: 0x080DAAB0


/* dice::bf::CampaignEntry::CampaignEntry(dice::bf::CampaignEntry const&) */

void __thiscall dice::bf::CampaignEntry::CampaignEntry(CampaignEntry *this,CampaignEntry *param_1)

{
  std::string::string((string *)this,(string *)param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  std::string::string((string *)(this + 8),(string *)(param_1 + 8));
  return;
}

