/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::setMapItems
 * Entry: 00505394
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::setMapItems(int) */

undefined8 __thiscall dice::bf::menu::VoteFeedback::setMapItems(VoteFeedback *this,int param_1)

{
  int iVar1;
  uint *puVar2;
  string *psVar3;
  uint uVar4;
  uint uStack0000001c;
  undefined4 *local_90;
  string asStack_7c [12];
  MapVoteInterface aMStack_70 [12];
  string asStack_64 [12];
  MapVoteInterface aMStack_58 [88];
  
  uStack0000001c = param_1;
  iVar1 = Setup::getMapList(setup);
  local_90 = *(undefined4 **)(iVar1 + 8);
  puVar2 = (uint *)Setup::getMapList(setup);
  if (*puVar2 <= uStack0000001c) {
    psVar3 = (string *)std::string::assign((string *)(this + 0x44),"");
    psVar3 = (string *)std::string::assign((string *)(this + 0x38),psVar3);
    std::string::assign((string *)(this + 0x2c),psVar3);
    return 0;
  }
  uVar4 = uStack0000001c;
  if ((int)uStack0000001c < 0) {
    for (; (int)uVar4 < 0; uVar4 = uVar4 + 1) {
      local_90 = (undefined4 *)*local_90;
    }
  }
  else {
    for (; 0 < (int)uVar4; uVar4 = uVar4 - 1) {
      local_90 = (undefined4 *)local_90[1];
    }
  }
  std::string::string(asStack_7c,(string *)(local_90 + 2));
  MapVoteInterface::parseCampaignItemForDisplay(aMStack_70,asStack_7c);
  std::string::assign((string *)(this + 0x2c),(string *)aMStack_70);
  std::string::~string((string *)aMStack_70);
  std::string::~string(asStack_7c);
  iVar1 = local_90[5];
  if (iVar1 == 3) {
    std::string::assign((string *)(this + 0x38),"TDM");
    goto LAB_00505520;
  }
  if (iVar1 < 3) {
    if (iVar1 == 1) {
      std::string::assign((string *)(this + 0x38),"CTF");
      goto LAB_00505520;
    }
    if (0 < iVar1) {
      std::string::assign((string *)(this + 0x38),"CQ");
      goto LAB_00505520;
    }
  }
  else {
    if (iVar1 == 5) {
      std::string::assign((string *)(this + 0x38),"OBJ");
      goto LAB_00505520;
    }
    if (iVar1 < 5) {
      std::string::assign((string *)(this + 0x38),"COOP");
      goto LAB_00505520;
    }
  }
  std::string::assign((string *)(this + 0x38),"");
LAB_00505520:
  std::string::string(asStack_64,(string *)(local_90 + 6));
  MapVoteInterface::parseCampaignItemForDisplay(aMStack_58,asStack_64);
  std::string::assign((string *)(this + 0x44),(string *)aMStack_58);
  std::string::~string((string *)aMStack_58);
  std::string::~string(asStack_64);
  return 1;
}


