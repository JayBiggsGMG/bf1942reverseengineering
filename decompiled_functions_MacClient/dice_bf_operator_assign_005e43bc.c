/*
 * Program: Battlefield 1942
 * Function: dice::bf::operator==
 * Entry: 005e43bc
 * Naming: semantic
 */


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(dice::bf::CampaignEntry const&, dice::bf::CampaignEntry
   const&) */

undefined8 dice::bf::operator==(CampaignEntry *param_1,CampaignEntry *param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  cVar1 = std::operator==();
  if (cVar1 != '\0') {
    if ((*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc)) &&
       (cVar1 = std::operator==((longlong)(int)param_1 + 0x10,(longlong)(int)param_2 + 0x10),
       cVar1 != '\0')) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


