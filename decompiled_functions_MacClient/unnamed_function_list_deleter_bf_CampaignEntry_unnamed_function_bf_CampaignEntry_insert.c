/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>>::insert
 * Entry: 008c7e88
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::CampaignEntry, std::allocator<dice::bf::CampaignEntry>
   >::insert(std::__list_deleter<dice::bf::CampaignEntry, std::allocator<dice::bf::CampaignEntry>
   >::generic_iterator<(__bool8)0>, dice::bf::CampaignEntry const&) */

void std::__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>>::insert
               (undefined4 *param_1,int *param_2,undefined4 *param_3,string *param_4)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  
  piVar2 = operator_new(0x24);
  if ((longlong)(int)piVar2 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  lVar3 = (longlong)(int)piVar2 + 8;
  if (lVar3 != 0) {
    string::string((string *)lVar3,param_4);
    piVar2[5] = *(int *)(param_4 + 0xc);
    string::string((string *)(piVar2 + 6),param_4 + 0x10);
  }
  piVar1 = (int *)*param_3;
  *(int **)(*piVar1 + 4) = piVar2;
  *piVar2 = *piVar1;
  *piVar1 = (int)piVar2;
  piVar2[1] = (int)piVar1;
  *param_2 = *param_2 + 1;
  *param_1 = piVar2;
  return;
}


