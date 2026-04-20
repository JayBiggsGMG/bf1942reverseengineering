// Original: exists
// Cleaned: exists
// Address: 0x082386D0


/* dice::ref2::Hash<std::string, dice::ref2::io::INetworkableInfo const*,
   dice::ref2::StringHashFunc>::exists(std::string const&, unsigned int) const */

undefined4 __thiscall
dice::ref2::Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc>::
exists(Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc> *this,
      string *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  byte *local_1c;
  uint local_18;
  uint local_14;
  
  piVar4 = *(int **)(*(int *)this + param_2 * 4);
  if (piVar4 != (int *)0x0) {
    local_1c = *(byte **)param_1;
    do {
      local_18 = *(uint *)(piVar4[1] + -0xc);
      local_14 = *(uint *)(local_1c + -0xc);
      puVar1 = std::min<unsigned_int>(&local_18,&local_14);
      uVar3 = *puVar1;
      local_1c = *(byte **)param_1;
      bVar7 = false;
      bVar8 = true;
      pbVar5 = (byte *)piVar4[1];
      pbVar6 = local_1c;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        bVar7 = *pbVar5 < *pbVar6;
        bVar8 = *pbVar5 == *pbVar6;
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar8);
      iVar2 = (int)(char)((!bVar7 && !bVar8) - bVar7);
      if (iVar2 == 0) {
        iVar2 = local_18 - local_14;
      }
      if (iVar2 == 0) {
        return 1;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return 0;
}

