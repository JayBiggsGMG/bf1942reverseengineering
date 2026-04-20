// Original: isCompatibleServer
// Cleaned: isCompatibleServer
// Address: 0x080D17F0


/* dice::bf::Setup::isCompatibleServer(std::string, std::string) */

undefined4 __thiscall dice::bf::Setup::isCompatibleServer(Setup *this,string *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50 [5];
  int local_3c [4];
  byte *local_2c [7];
  
  std::string::string((string *)local_2c,(string *)(this + 0x380));
  local_54 = *(uint *)(local_2c[0] + -0xc);
  local_50[0] = *(uint *)(*(int *)param_2 + -0xc);
  puVar3 = std::min<unsigned_int>(&local_54,local_50);
  uVar5 = *puVar3;
  bVar9 = false;
  bVar10 = true;
  pbVar6 = local_2c[0];
  pbVar7 = *(byte **)param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    bVar9 = *pbVar6 < *pbVar7;
    bVar10 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar10);
  iVar4 = (int)(char)((!bVar9 && !bVar10) - bVar9);
  if (iVar4 == 0) {
    iVar4 = local_54 - local_50[0];
  }
  if (iVar4 != 0) {
    local_5c = *(uint *)(local_2c[0] + -0xc);
    local_58 = *(uint *)(*param_3 + -0xc);
    puVar3 = std::min<unsigned_int>(&local_5c,&local_58);
    pbVar6 = local_2c[0];
    uVar5 = *puVar3;
    bVar9 = false;
    bVar10 = true;
    pbVar7 = local_2c[0];
    pbVar8 = (byte *)*param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      bVar9 = *pbVar7 < *pbVar8;
      bVar10 = *pbVar7 == *pbVar8;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar10);
    iVar4 = (int)(char)((!bVar9 && !bVar10) - bVar9);
    if (iVar4 == 0) {
      iVar4 = local_5c - local_58;
    }
    if (((iVar4 != 0) && (*(int *)(*(int *)param_2 + -0xc) != 0)) &&
       (iVar4 = std::string::compare((char *)param_2), iVar4 != 0)) {
      if ((*(int *)(*param_3 + -0xc) == 0) ||
         (iVar4 = std::string::compare((char *)param_3), iVar4 == 0)) {
        LOCK();
        pbVar6 = local_2c[0] + -4;
        iVar4 = *(int *)pbVar6;
        *(int *)pbVar6 = *(int *)pbVar6 + -1;
        UNLOCK();
      }
      else {
        pbVar7 = pbVar6;
        std::string::string((string *)local_3c,param_2);
        cVar2 = isInstalledMod(this,(string *)local_3c,pbVar6,pbVar7);
        LOCK();
        piVar1 = (int *)(local_3c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        if (cVar2 == '\0') {
          LOCK();
          pbVar6 = local_2c[0] + -4;
          iVar4 = *(int *)pbVar6;
          *(int *)pbVar6 = *(int *)pbVar6 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          }
          return 0;
        }
        LOCK();
        pbVar6 = local_2c[0] + -4;
        iVar4 = *(int *)pbVar6;
        *(int *)pbVar6 = *(int *)pbVar6 + -1;
        UNLOCK();
      }
      goto joined_r0x080d192e;
    }
  }
  LOCK();
  pbVar6 = local_2c[0] + -4;
  iVar4 = *(int *)pbVar6;
  *(int *)pbVar6 = *(int *)pbVar6 + -1;
  UNLOCK();
joined_r0x080d192e:
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 1;
}

