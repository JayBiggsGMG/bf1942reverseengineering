/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::parseCampaignItemForDisplay
 * Entry: 0050107c
 * Naming: semantic
 */


/* dice::bf::menu::MapVoteInterface::parseCampaignItemForDisplay(std::string) */

void __thiscall
dice::bf::menu::MapVoteInterface::parseCampaignItemForDisplay
          (MapVoteInterface *this,string *param_2)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  string *psVar4;
  string sVar5;
  MapVoteInterface *pMStack00000018;
  
  if ((longlong)(-(((ulonglong)(byte)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
    psVar4 = *(string **)(param_2 + 8);
  }
  else {
    psVar4 = param_2 + 1;
  }
  sVar5 = *psVar4;
  bVar1 = true;
  if ((-1 < (char)sVar5) && ((char)sVar5 < 0x100)) {
    bVar1 = false;
  }
  pMStack00000018 = this;
  if (!bVar1) {
    iVar3 = ___msl_GetThreadLocalData();
    sVar5 = *(string *)(*(int *)(*(int *)(iVar3 + 0x1b4) + 0xc) + (int)(char)sVar5);
  }
  if ((longlong)(-(((ulonglong)(byte)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
    psVar4 = *(string **)(param_2 + 8);
  }
  else {
    psVar4 = param_2 + 1;
  }
  *psVar4 = sVar5;
  while (iVar3 = std::string::find(param_2,"_",0), iVar3 != -1) {
    uVar2 = std::string::find_first_of(param_2,"_",0);
    std::string::replace(param_2,uVar2,1," ");
  }
  std::string::string((string *)pMStack00000018,param_2);
  return;
}


