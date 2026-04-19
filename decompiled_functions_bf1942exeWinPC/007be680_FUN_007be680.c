// Function: FUN_007be680
// Address: 007be680


void __thiscall FUN_007be680(uint *param_1,uint param_2,uint param_3,uint *param_4,char param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_8;
  
  uVar2 = param_4[1];
  local_8 = *param_4;
  uVar5 = param_3 - (uVar2 >> 1);
  uVar7 = param_2 - (local_8 >> 1);
  param_2 = 0;
  param_3 = 0;
  if ((int)uVar5 < 0) {
    param_3 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
  }
  if ((int)uVar7 < 0) {
    param_2 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
  }
  if (param_1[1] < uVar5 + uVar2) {
    uVar2 = param_1[1] - uVar5;
  }
  if (*param_1 < local_8 + uVar7) {
    local_8 = *param_1 - uVar7;
  }
  if (param_3 < uVar2) {
    iVar6 = param_3 + uVar5;
    uVar5 = param_2;
    do {
      for (; uVar5 < local_8; uVar5 = uVar5 + 1) {
        uVar3 = *param_4 * param_3 + uVar5;
        if ((*(uint *)(param_4[3] + (uVar3 >> 5) * 4) & 1 << ((byte)uVar3 & 0x1f)) != 0) {
          uVar3 = *param_1 * iVar6 + uVar5 + uVar7;
          if (param_5 == '\0') {
            puVar1 = (uint *)(param_1[3] + (uVar3 >> 5) * 4);
            uVar4 = 1 << ((byte)uVar3 & 0x1f);
            uVar3 = *puVar1;
            if ((uVar4 & uVar3) != 0) {
              *puVar1 = uVar3 ^ uVar4;
            }
          }
          else {
            puVar1 = (uint *)(param_1[3] + (uVar3 >> 5) * 4);
            *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
          }
        }
      }
      param_3 = param_3 + 1;
      iVar6 = iVar6 + 1;
      uVar5 = param_2;
    } while (param_3 < uVar2);
  }
  return;
}


