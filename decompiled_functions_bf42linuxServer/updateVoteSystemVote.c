// Original: updateVoteSystemVote
// Cleaned: updateVoteSystemVote
// Address: 0x08150E30


/* dice::bf::GameServer::updateVoteSystemVote(dice::bf::Vote&, float) */

void dice::bf::GameServer::updateVoteSystemVote(Vote *param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  char *pcVar9;
  allocator *paVar10;
  undefined4 uVar11;
  char local_184;
  undefined1 local_180;
  int local_17c [4];
  allocator local_16c [272];
  allocator local_5c [16];
  int local_4c [4];
  undefined **local_3c [2];
  undefined4 local_34;
  undefined1 local_30;
  byte local_2f;
  undefined1 local_2e;
  char local_2d;
  undefined4 local_27;
  int local_23;
  
  iVar1 = *(int *)((int)param_2 + 0x34);
  local_34 = 0;
  local_3c[0] = &PTR_getType_086c7d08;
  Vote::update(param_2);
  if (*(char *)param_2 == '\0') {
    return;
  }
  piVar5 = (int *)Vote::getVoteCount((Vote *)param_2);
  uVar2 = *(undefined4 *)((int)param_2 + 0x30);
  if (iVar1 - 1U < 2) {
    uVar8 = (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,uVar2);
    uVar11 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      paVar10 = local_5c;
      pcVar9 = "Vote failed: Target not found";
      std::string::string((string *)local_4c,"Vote failed: Target not found",paVar10);
      (**(code **)(*(int *)param_1 + 0x464))
                (param_1,0xffffffff,(string *)local_4c,0,1,pcVar9,paVar10,uVar11);
      local_17c[0] = local_4c[0];
      goto LAB_08150f83;
    }
  }
  iVar3 = *(int *)((int)param_2 + 0x3c);
  bVar7 = false;
  cVar4 = '\0';
  if (*(char *)param_2 != '\0') {
    cVar4 = Vote::voteInProgress((Vote *)param_2);
    bVar7 = cVar4 == '\0';
    cVar4 = *(char *)param_2;
  }
  bVar7 = (bool)(bVar7 ^ 1);
  if (((cVar4 != '\0') && (cVar4 = Vote::voteInProgress((Vote *)param_2), cVar4 != '\0')) &&
     (iVar3 <= *(int *)*piVar5)) {
    bVar7 = false;
  }
  if (bVar7) {
    return;
  }
  *(undefined1 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  local_180 = (undefined1)uVar2;
  local_30 = local_180;
  local_2f = *(byte *)*piVar5;
  uVar6 = (uint)local_2f;
  local_2e = *(undefined1 *)(*piVar5 + 4);
  pcVar9 = (char *)CONCAT31((int3)((uint)*piVar5 >> 8),local_2e);
  if ((int)uVar6 < iVar3) {
    local_184 = (char)iVar3;
    pcVar9 = (char *)*piVar5;
    local_2d = local_184 - *pcVar9;
    local_27 = 1;
  }
  else {
    local_2d = '\0';
    local_27 = 2;
  }
  local_23 = iVar1;
  (**(code **)(*(int *)param_1 + 0x210))(param_1,local_3c,1,pcVar9);
  if ((int)uVar6 < iVar3) {
    return;
  }
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1 + 0x348))(param_1,uVar2,0,0);
    return;
  }
  uVar11 = extraout_ECX;
  std::string::string((string *)local_17c,"Round",local_16c);
  (**(code **)(*(int *)param_1 + 0x344))(param_1,uVar2,(string *)local_17c,uVar11);
LAB_08150f83:
  LOCK();
  piVar5 = (int *)(local_17c[0] + -4);
  iVar1 = *piVar5;
  *piVar5 = *piVar5 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
  }
  return;
}

