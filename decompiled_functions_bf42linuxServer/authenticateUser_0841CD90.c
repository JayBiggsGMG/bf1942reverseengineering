// Original: authenticateUser
// Cleaned: authenticateUser
// Address: 0x0841CD90


/* dice::ref2::io::ServerConnection::authenticateUser() */

bool __thiscall dice::ref2::io::ServerConnection::authenticateUser(ServerConnection *this)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_18 = *(uint *)(*(int *)(this + 0x1054) + -0xc);
  local_14 = *(uint *)(*(int *)(this + 0x104c) + -0xc);
  puVar1 = std::min<unsigned_int>(&local_18,&local_14);
  uVar3 = *puVar1;
  bVar6 = false;
  bVar7 = true;
  pbVar4 = *(byte **)(this + 0x1054);
  pbVar5 = *(byte **)(this + 0x104c);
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
  bVar6 = false;
  if (iVar2 == 0) {
    local_20 = *(uint *)(*(int *)(this + 0x1058) + -0xc);
    local_1c = *(uint *)(*(int *)(this + 0x1050) + -0xc);
    puVar1 = std::min<unsigned_int>(&local_20,&local_1c);
    uVar3 = *puVar1;
    bVar6 = false;
    bVar7 = true;
    pbVar4 = *(byte **)(this + 0x1058);
    pbVar5 = *(byte **)(this + 0x1050);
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
    bVar6 = iVar2 == 0;
  }
  return bVar6;
}

