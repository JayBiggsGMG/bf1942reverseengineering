// Original: operator>
// Cleaned: operator
// Address: 0x0845CE90


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::io::FileInfo const&,
   dice::ref2::io::FileInfo const&) */

uint dice::ref2::io::operator>(FileInfo *param_1,FileInfo *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  uint local_18;
  uint local_14;
  
  local_18 = *(uint *)(*(int *)param_1 + -0xc);
  local_14 = *(uint *)(*(int *)param_2 + -0xc);
  puVar1 = std::min<unsigned_int>(&local_18,&local_14);
  uVar2 = *puVar1;
  bVar5 = false;
  bVar6 = true;
  pbVar3 = *(byte **)param_1;
  pbVar4 = *(byte **)param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    bVar5 = *pbVar3 < *pbVar4;
    bVar6 = *pbVar3 == *pbVar4;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (bVar6);
  uVar2 = (uint)(char)((!bVar5 && !bVar6) - bVar5);
  if (uVar2 == 0) {
    uVar2 = local_18 - local_14;
  }
  return uVar2 >> 0x1f;
}

