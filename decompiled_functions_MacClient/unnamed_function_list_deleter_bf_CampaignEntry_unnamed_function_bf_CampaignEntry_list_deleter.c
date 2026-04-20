/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>>::__list_deleter
 * Entry: 008c7f68
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::CampaignEntry, std::allocator<dice::bf::CampaignEntry>
   >::__list_deleter() */

void __thiscall
std::__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>>::__list_deleter
          (__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>> *this)

{
  __list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>> **)(this + 8) =
       p_Var1;
  *(__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>> **)p_Var1 =
       p_Var1;
  return;
}


