// Original: remove
// Cleaned: remove
// Address: 0x08362200


/* dice::ref2::Hash<std::string, std::string, dice::ref2::StringHashFunc>::remove(std::string
   const&) */

int __thiscall
dice::ref2::Hash<std::string,std::string,dice::ref2::StringHashFunc>::remove
          (Hash<std::string,std::string,dice::ref2::StringHashFunc> *this,char *__filename)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  byte *local_40;
  int *local_38;
  uint local_34;
  uint local_30 [8];
  
  uVar4 = calcStringHashValueNoCase((string *)__filename);
  uVar1 = *(uint *)(this + 4);
  local_38 = (int *)0x0;
  piVar2 = *(int **)(*(int *)this + (uVar4 % uVar1) * 4);
  if (piVar2 != (int *)0x0) {
    local_40 = *(byte **)__filename;
    do {
      piVar8 = piVar2;
      local_34 = *(uint *)(piVar8[1] + -0xc);
      local_30[0] = *(uint *)(local_40 + -0xc);
      puVar5 = std::min<unsigned_int>(&local_34,local_30);
      uVar7 = *puVar5;
      local_40 = *(byte **)__filename;
      bVar11 = false;
      bVar12 = true;
      pbVar9 = (byte *)piVar8[1];
      pbVar10 = local_40;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        bVar11 = *pbVar9 < *pbVar10;
        bVar12 = *pbVar9 == *pbVar10;
        pbVar9 = pbVar9 + 1;
        pbVar10 = pbVar10 + 1;
      } while (bVar12);
      iVar6 = (int)(char)((!bVar11 && !bVar12) - bVar11);
      if (iVar6 == 0) {
        iVar6 = local_34 - local_30[0];
      }
      if (iVar6 == 0) {
        if (local_38 == (int *)0x0) {
          *(int *)(*(int *)this + (uVar4 % uVar1) * 4) = *piVar8;
        }
        else {
          *local_38 = *piVar8;
        }
        iVar3 = piVar8[2];
        LOCK();
        piVar2 = (int *)(iVar3 + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
        }
        std::string::~string((string *)(piVar8 + 1));
        operator_delete(piVar8);
        return 1;
      }
      piVar2 = (int *)*piVar8;
      local_38 = piVar8;
    } while ((int *)*piVar8 != (int *)0x0);
  }
  return 0;
}

