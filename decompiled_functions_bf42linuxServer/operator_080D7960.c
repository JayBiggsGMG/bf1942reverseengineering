// Original: operator<<
// Cleaned: operator
// Address: 0x080D7960


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::CampaignEntry const&) */

ostream * dice::bf::operator<<(ostream *param_1,CampaignEntry *param_2)

{
  string *psVar1;
  ostream *poVar2;
  char *pcVar3;
  char *pcVar4;
  CampaignEntry *pCVar5;
  
  pCVar5 = param_2 + 8;
  pcVar4 = " mod:\'";
  psVar1 = (string *)gpmToString(*(undefined4 *)(param_2 + 4));
  pcVar3 = "\' gpm:";
  poVar2 = std::operator<<(param_1,"[ map:\'");
  poVar2 = std::operator<<(poVar2,(string *)param_2);
  poVar2 = std::operator<<(poVar2,pcVar3);
  poVar2 = std::operator<<(poVar2,psVar1);
  poVar2 = std::operator<<(poVar2,pcVar4);
  poVar2 = std::operator<<(poVar2,(string *)pCVar5);
  std::operator<<(poVar2,"\' ]");
  return param_1;
}

