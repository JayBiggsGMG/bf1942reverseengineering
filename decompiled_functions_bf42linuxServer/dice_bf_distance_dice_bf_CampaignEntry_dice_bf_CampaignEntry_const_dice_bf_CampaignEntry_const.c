// Original: __distance<std::_List_iterator<dice::bf::CampaignEntry,dice::bf::CampaignEntry_const&,dice::bf::CampaignEntry_const*>>
// Cleaned: CampaignEntry::const
// Address: 0x081517C0


/* std::iterator_traits<std::_List_iterator<dice::bf::CampaignEntry, dice::bf::CampaignEntry const&,
   dice::bf::CampaignEntry const*> >::difference_type
   std::__distance<std::_List_iterator<dice::bf::CampaignEntry, dice::bf::CampaignEntry const&,
   dice::bf::CampaignEntry const*> >(std::_List_iterator<dice::bf::CampaignEntry,
   dice::bf::CampaignEntry const&, dice::bf::CampaignEntry const*>,
   std::_List_iterator<dice::bf::CampaignEntry, dice::bf::CampaignEntry const&,
   dice::bf::CampaignEntry const*>, std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::bf::CampaignEntry,dice::bf::CampaignEntry_const&,dice::bf::CampaignEntry_const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

