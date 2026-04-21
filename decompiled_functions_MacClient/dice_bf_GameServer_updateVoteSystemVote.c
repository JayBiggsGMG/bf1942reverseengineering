/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::updateVoteSystemVote
 * Entry: 003ef5b0
 * Naming: semantic
 */


/* dice::bf::GameServer::updateVoteSystemVote(dice::bf::Vote&, float) */

void __thiscall
dice::bf::GameServer::updateVoteSystemVote(GameServer *this,Vote *param_1,float param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  string asStack_90 [12];
  string asStack_84 [12];
  undefined **local_78 [2];
  undefined4 local_70;
  undefined1 local_6c;
  char local_6b;
  undefined1 local_6a;
  char local_69;
  undefined4 local_63;
  int local_5f;
  VoteStruct aVStack_58 [88];
  
  iVar2 = *(int *)(param_1 + 0x34);
  local_78[0] = &PTR_getType_0092a6cc;
  local_70 = 0;
  Vote::update(param_2);
  if (*param_1 != (Vote)0x0) {
    piVar5 = (int *)Vote::getVoteCount(param_1);
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    if ((iVar2 - 1U < 2) &&
       (iVar6 = (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,uVar3),
       iVar6 == 0)) {
      std::string::string(asStack_90,"Vote failed: Target not found");
      (**(code **)(*(int *)this + 0x460))(this,0xffffffffffffffff,asStack_90,0,1);
      std::string::~string(asStack_90);
    }
    else {
      bVar1 = false;
      iVar6 = *(int *)(param_1 + 0x3c);
      if ((*param_1 == (Vote)0x0) || (cVar7 = Vote::voteInProgress(param_1), cVar7 != '\0')) {
        bVar1 = true;
      }
      if (((*param_1 != (Vote)0x0) && (cVar7 = Vote::voteInProgress(param_1), cVar7 != '\0')) &&
         (iVar6 <= *(int *)*piVar5)) {
        bVar1 = false;
      }
      if (!bVar1) {
        *param_1 = (Vote)0x0;
        *(float *)(param_1 + 4) = 0.0;
        local_6c = (undefined1)uVar3;
        uVar4 = *(uint *)*piVar5;
        local_6b = (char)uVar4;
        bVar1 = (int)(uVar4 & 0xff) < iVar6;
        local_6a = (undefined1)((uint *)*piVar5)[1];
        if (bVar1) {
          local_69 = (char)iVar6 - local_6b;
          local_63 = 1;
        }
        else {
          local_69 = '\0';
          local_63 = 2;
        }
        local_5f = iVar2;
        Vote::VoteStruct::VoteStruct(aVStack_58,(VoteEvent *)local_78);
        menu::HudManager::showVoteMessage(menu::hudManager,aVStack_58,(void *)0x0);
        (**(code **)(*(int *)this + 0x210))(this,local_78,1);
        if (!bVar1) {
          if (iVar2 == 0) {
            (**(code **)(*(int *)this + 0x348))(this,uVar3);
          }
          else {
            std::string::string(asStack_84,"Round");
            (**(code **)(*(int *)this + 0x344))(this,uVar3,asStack_84);
            std::string::~string(asStack_84);
          }
        }
      }
    }
  }
  return;
}


