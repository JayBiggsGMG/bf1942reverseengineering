// Original: getResourceInfo
// Cleaned: getResourceInfo
// Address: 0x08444C00


/* dice::ref2::io::ResourceManager::getResourceInfo(std::string const&) */

int * __thiscall
dice::ref2::io::ResourceManager::getResourceInfo(ResourceManager *this,string *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  uint local_44;
  uint local_40 [5];
  int *local_2c;
  
  local_2c = (int *)**(int **)(this + 0xc);
  if (local_2c != *(int **)(this + 0xc)) {
    do {
      local_40[0] = *(uint *)(local_2c[3] + -0xc);
      local_44 = *(uint *)(*(byte **)param_1 + -0xc);
      puVar1 = &local_44;
      if (local_40[0] <= local_44) {
        puVar1 = local_40;
      }
      uVar3 = *puVar1;
      bVar6 = false;
      bVar7 = true;
      pbVar4 = (byte *)local_2c[3];
      pbVar5 = *(byte **)param_1;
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
        iVar2 = local_40[0] - local_44;
      }
      if (iVar2 == 0) {
        return local_2c + 2;
      }
      local_2c = (int *)*local_2c;
    } while (local_2c != *(int **)(this + 0xc));
  }
  return (int *)0x0;
}

