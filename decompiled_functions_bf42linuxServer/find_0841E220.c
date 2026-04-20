// Original: find
// Cleaned: find
// Address: 0x0841E220


/* std::_Rb_tree<std::string, std::pair<std::string const, dice::ref2::io::ServerService*>,
   std::_Select1st<std::pair<std::string const, dice::ref2::io::ServerService*> >,
   std::less<std::string >, std::allocator<std::pair<std::string const,
   dice::ref2::io::ServerService*> > >::find(std::string const&) const */

string * std::
         _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::ServerService*>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::ServerService*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::ServerService*>>>
         ::find(string *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  byte *local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  iVar3 = *in_stack_00000008;
  local_24 = iVar3;
  if (*(int *)(iVar3 + 4) != 0) {
    local_28 = (byte *)*in_stack_0000000c;
    iVar3 = *(int *)(iVar3 + 4);
    do {
      local_18 = *(uint *)(*(int *)(iVar3 + 0x10) + -0xc);
      local_14 = *(uint *)(local_28 + -0xc);
      puVar1 = min<unsigned_int>(&local_18,&local_14);
      uVar4 = *puVar1;
      local_28 = (byte *)*in_stack_0000000c;
      bVar7 = false;
      bVar8 = true;
      pbVar5 = *(byte **)(iVar3 + 0x10);
      pbVar6 = local_28;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        bVar7 = *pbVar5 < *pbVar6;
        bVar8 = *pbVar5 == *pbVar6;
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar8);
      iVar2 = (int)(char)((!bVar7 && !bVar8) - bVar7);
      if (iVar2 == 0) {
        iVar2 = local_18 - local_14;
      }
      if (iVar2 < 0) {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar3 + 8);
        local_24 = iVar3;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0);
    iVar3 = *in_stack_00000008;
  }
  if (local_24 != iVar3) {
    local_20 = *(uint *)(*in_stack_0000000c + -0xc);
    local_1c = *(uint *)(*(int *)(local_24 + 0x10) + -0xc);
    puVar1 = min<unsigned_int>(&local_20,&local_1c);
    uVar4 = *puVar1;
    bVar7 = false;
    bVar8 = true;
    pbVar5 = (byte *)*in_stack_0000000c;
    pbVar6 = *(byte **)(local_24 + 0x10);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar7 = *pbVar5 < *pbVar6;
      bVar8 = *pbVar5 == *pbVar6;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar8);
    iVar2 = (int)(char)((!bVar7 && !bVar8) - bVar7);
    if (iVar2 == 0) {
      iVar2 = local_20 - local_1c;
    }
    iVar3 = local_24;
    if (iVar2 < 0) {
      iVar3 = *in_stack_00000008;
    }
  }
  *(int *)param_1 = iVar3;
  return param_1;
}

