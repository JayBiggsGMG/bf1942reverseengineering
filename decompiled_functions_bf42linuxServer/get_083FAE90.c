// Original: get
// Cleaned: get
// Address: 0x083FAE90


/* dice::ref2::Hash<std::string, dice::ref2::io::IControlMap const*,
   dice::ref2::StringHashFunc>::get(std::string const&, dice::ref2::io::IControlMap const*&) const
    */

undefined4 __thiscall
dice::ref2::Hash<std::string,dice::ref2::io::IControlMap_const*,dice::ref2::StringHashFunc>::get
          (Hash<std::string,dice::ref2::io::IControlMap_const*,dice::ref2::StringHashFunc> *this,
          string *param_1,IControlMap **param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  byte *local_1c;
  uint local_18;
  uint local_14;
  
  uVar1 = calcStringHashValueNoCase(param_1);
  piVar4 = *(int **)(*(int *)this + (uVar1 % *(uint *)(this + 4)) * 4);
  if (piVar4 != (int *)0x0) {
    local_1c = *(byte **)param_1;
    do {
      local_18 = *(uint *)(piVar4[1] + -0xc);
      local_14 = *(uint *)(local_1c + -0xc);
      puVar2 = std::min<unsigned_int>(&local_18,&local_14);
      uVar1 = *puVar2;
      local_1c = *(byte **)param_1;
      bVar7 = false;
      bVar8 = true;
      pbVar5 = (byte *)piVar4[1];
      pbVar6 = local_1c;
      do {
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        bVar7 = *pbVar5 < *pbVar6;
        bVar8 = *pbVar5 == *pbVar6;
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar8);
      iVar3 = (int)(char)((!bVar7 && !bVar8) - bVar7);
      if (iVar3 == 0) {
        iVar3 = local_18 - local_14;
      }
      if (iVar3 == 0) {
        *param_2 = (IControlMap *)piVar4[2];
        return 1;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return 0;
}

