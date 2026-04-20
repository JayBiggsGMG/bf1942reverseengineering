// Original: getLayerId
// Cleaned: getLayerId
// Address: 0x0845A3B0


/* dice::ref2::tool::ObjectTemplateAdm::getLayerId(std::string const&) */

int __thiscall
dice::ref2::tool::ObjectTemplateAdm::getLayerId(ObjectTemplateAdm *this,string *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  ObjectTemplateAdm *local_2c;
  int local_1c;
  uint local_18;
  uint local_14;
  
  local_1c = 0;
  local_18 = *(uint *)(*(byte **)param_1 + -0xc);
  local_2c = this;
  do {
    local_14 = *(uint *)(*(int *)(local_2c + 4) + -0xc);
    puVar1 = &local_18;
    if (local_14 <= local_18) {
      puVar1 = &local_14;
    }
    uVar3 = *puVar1;
    bVar6 = false;
    bVar7 = true;
    pbVar4 = *(byte **)(local_2c + 4);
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
      iVar2 = local_14 - local_18;
    }
    if (iVar2 == 0) {
      return local_1c;
    }
    local_2c = local_2c + 8;
    local_1c = local_1c + 1;
    if (0x7f < local_1c) {
      return -1;
    }
  } while( true );
}

