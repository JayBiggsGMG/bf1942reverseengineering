// Original: operator==
// Cleaned: operator
// Address: 0x080D7890


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(dice::bf::CampaignEntry const&, dice::bf::CampaignEntry
   const&) */

undefined4 dice::bf::operator==(CampaignEntry *param_1,CampaignEntry *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_24 = 0;
  local_18 = *(uint *)(*(int *)param_1 + -0xc);
  local_14 = *(uint *)(*(int *)param_2 + -0xc);
  puVar1 = std::min<unsigned_int>(&local_18,&local_14);
  uVar3 = *puVar1;
  bVar6 = false;
  bVar7 = true;
  pbVar4 = *(byte **)param_1;
  pbVar5 = *(byte **)param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    bVar6 = *pbVar4 < *pbVar5;
    bVar7 = *pbVar4 == *pbVar5;
    pbVar4 = pbVar4 + 1;
    pbVar5 = pbVar5 + 1;
  } while (bVar7);
  iVar2 = (int)(char)((!bVar6 && !bVar7) - bVar6);
  if (iVar2 == 0) {
    iVar2 = local_18 - local_14;
  }
  if ((iVar2 == 0) && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) {
    local_20 = *(uint *)(*(int *)(param_1 + 8) + -0xc);
    local_1c = *(uint *)(*(int *)(param_2 + 8) + -0xc);
    puVar1 = std::min<unsigned_int>(&local_20,&local_1c);
    uVar3 = *puVar1;
    bVar6 = false;
    bVar7 = true;
    pbVar4 = *(byte **)(param_1 + 8);
    pbVar5 = *(byte **)(param_2 + 8);
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar6 = *pbVar4 < *pbVar5;
      bVar7 = *pbVar4 == *pbVar5;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (bVar7);
    iVar2 = (int)(char)((!bVar6 && !bVar7) - bVar6);
    if (iVar2 == 0) {
      iVar2 = local_20 - local_1c;
    }
    if (iVar2 == 0) {
      local_24 = 1;
    }
  }
  return local_24;
}

