// Original: find
// Cleaned: find
// Address: 0x0810EC30


/* std::_Rb_tree<std::pair<int, std::string >, std::pair<std::pair<int, std::string > const,
   std::string >, std::_Select1st<std::pair<std::pair<int, std::string > const, std::string > >,
   std::less<std::pair<int, std::string > >, std::allocator<std::pair<std::pair<int, std::string >
   const, std::string > > >::find(std::pair<int, std::string > const&) */

pair * std::
       _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
       ::find(pair *param_1)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_2c;
  
  local_3c = *in_stack_00000008;
  iVar3 = *(int *)(local_3c + 4);
  local_50 = local_3c;
  if (*(int *)(local_3c + 4) != 0) {
    do {
      bVar1 = false;
      if (*(int *)(iVar3 + 0x10) < *in_stack_0000000c) {
LAB_0810ed90:
        bVar1 = true;
      }
      else if (*(int *)(iVar3 + 0x10) <= *in_stack_0000000c) {
        local_44 = *(uint *)(*(int *)(iVar3 + 0x14) + -0xc);
        local_40 = *(uint *)(in_stack_0000000c[1] + -0xc);
        puVar2 = min<unsigned_int>(&local_44,&local_40);
        uVar5 = *puVar2;
        bVar8 = false;
        bVar9 = true;
        pbVar6 = *(byte **)(iVar3 + 0x14);
        pbVar7 = (byte *)in_stack_0000000c[1];
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          bVar8 = *pbVar6 < *pbVar7;
          bVar9 = *pbVar6 == *pbVar7;
          pbVar6 = pbVar6 + 1;
          pbVar7 = pbVar7 + 1;
        } while (bVar9);
        iVar4 = (int)(char)((!bVar8 && !bVar9) - bVar8);
        if (iVar4 == 0) {
          iVar4 = local_44 - local_40;
        }
        if (iVar4 < 0) goto LAB_0810ed90;
      }
      if (bVar1) {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar3 + 8);
        local_50 = iVar3;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
    local_3c = *in_stack_00000008;
  }
  local_2c = local_50;
  if (local_50 == local_3c) goto LAB_0810ecb0;
  bVar1 = false;
  if (*in_stack_0000000c < *(int *)(local_50 + 0x10)) {
LAB_0810ed24:
    bVar1 = true;
  }
  else if (*in_stack_0000000c <= *(int *)(local_50 + 0x10)) {
    local_4c = *(uint *)(in_stack_0000000c[1] + -0xc);
    local_48 = *(uint *)(*(int *)(local_50 + 0x14) + -0xc);
    puVar2 = min<unsigned_int>(&local_4c,&local_48);
    uVar5 = *puVar2;
    bVar8 = false;
    bVar9 = true;
    pbVar6 = (byte *)in_stack_0000000c[1];
    pbVar7 = *(byte **)(local_50 + 0x14);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      bVar8 = *pbVar6 < *pbVar7;
      bVar9 = *pbVar6 == *pbVar7;
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar9);
    iVar3 = (int)(char)((!bVar8 && !bVar9) - bVar8);
    if (iVar3 == 0) {
      iVar3 = local_4c - local_48;
    }
    if (iVar3 < 0) goto LAB_0810ed24;
  }
  if (!bVar1) {
    *(int *)param_1 = local_2c;
    return param_1;
  }
  local_3c = *in_stack_00000008;
LAB_0810ecb0:
  *(int *)param_1 = local_3c;
  return param_1;
}

