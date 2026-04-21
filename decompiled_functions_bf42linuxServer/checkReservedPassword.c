// Original: checkReservedPassword
// Cleaned: checkReservedPassword
// Address: 0x0843D730


/* dice::ref2::io::NetServer::checkReservedPassword(std::string) */

bool __thiscall dice::ref2::io::NetServer::checkReservedPassword(NetServer *this,int *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  uint local_14;
  uint local_10;
  
  iVar1 = std::string::compare((char *)(this + 0x94));
  bVar6 = true;
  if (iVar1 != 0) {
    local_14 = *(uint *)(*param_2 + -0xc);
    local_10 = *(uint *)(*(int *)(this + 0x94) + -0xc);
    puVar2 = std::min<unsigned_int>(&local_14,&local_10);
    uVar3 = *puVar2;
    bVar6 = false;
    bVar7 = true;
    pbVar4 = (byte *)*param_2;
    pbVar5 = *(byte **)(this + 0x94);
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar6 = *pbVar4 < *pbVar5;
      bVar7 = *pbVar4 == *pbVar5;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (bVar7);
    iVar1 = (int)(char)((!bVar6 && !bVar7) - bVar6);
    if (iVar1 == 0) {
      iVar1 = local_14 - local_10;
    }
    bVar6 = iVar1 == 0;
  }
  return bVar6;
}

