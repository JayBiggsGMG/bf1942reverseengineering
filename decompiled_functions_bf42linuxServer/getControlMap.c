// Original: getControlMap
// Cleaned: getControlMap
// Address: 0x083FA4F0


/* dice::ref2::io::ControlMapManager::getControlMap(std::string const&) const */

int __thiscall
dice::ref2::io::ControlMapManager::getControlMap(ControlMapManager *this,string *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  uint local_1c;
  uint local_18;
  int local_14;
  
  local_14 = 0;
  if (*(int *)(*(int *)param_1 + -0xc) == 0) {
    local_14 = 0;
  }
  else {
    uVar1 = calcStringHashValueNoCase(param_1);
    piVar4 = *(int **)(*(int *)(this + 0x18) + (uVar1 % *(uint *)(this + 0x1c)) * 4);
    if (piVar4 != (int *)0x0) {
      local_1c = *(uint *)(*(byte **)param_1 + -0xc);
      do {
        local_18 = *(uint *)(piVar4[1] + -0xc);
        puVar2 = &local_1c;
        if (local_18 <= local_1c) {
          puVar2 = &local_18;
        }
        uVar1 = *puVar2;
        bVar7 = false;
        bVar8 = true;
        pbVar5 = (byte *)piVar4[1];
        pbVar6 = *(byte **)param_1;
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
          iVar3 = local_18 - local_1c;
        }
        if (iVar3 == 0) {
          return piVar4[2];
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  return local_14;
}

