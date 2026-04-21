// Original: operator<
// Cleaned: operator
// Address: 0x0845CE20


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::io::FileInfo const&,
   dice::ref2::io::FileInfo const&) */

bool dice::ref2::io::operator<(FileInfo *param_1,FileInfo *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  uint local_18;
  uint local_14;
  
  local_14 = *(uint *)(*(int *)param_1 + -0xc);
  local_18 = *(uint *)(*(int *)param_2 + -0xc);
  puVar1 = &local_18;
  if (local_14 <= local_18) {
    puVar1 = &local_14;
  }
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
    iVar2 = local_14 - local_18;
  }
  return 0 < iVar2;
}

