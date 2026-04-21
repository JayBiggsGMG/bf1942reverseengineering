// Original: find
// Cleaned: find
// Address: 0x08364DB0


/* std::_Rb_tree<std::string, std::pair<std::string const, std::map<std::string,
   std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > >, std::less<std::string
   >, std::allocator<std::pair<std::string const, std::map<std::string, dice::ref2::SystemMemory,
   std::less<std::string >, std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> >
   > > > > >, std::_Select1st<std::pair<std::string const, std::map<std::string,
   std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > >, std::less<std::string
   >, std::allocator<std::pair<std::string const, std::map<std::string, dice::ref2::SystemMemory,
   std::less<std::string >, std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> >
   > > > > > >, std::less<std::string >, std::allocator<std::pair<std::string const,
   std::map<std::string, std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > >, std::less<std::string
   >, std::allocator<std::pair<std::string const, std::map<std::string, dice::ref2::SystemMemory,
   std::less<std::string >, std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> >
   > > > > > > >::find(std::string const&) */

string * std::
         _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>>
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
  byte *local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_2c;
  
  local_3c = *in_stack_00000008;
  local_50 = local_3c;
  if (*(int *)(local_3c + 4) != 0) {
    local_54 = (byte *)*in_stack_0000000c;
    iVar3 = *(int *)(local_3c + 4);
    do {
      local_44 = *(uint *)(*(int *)(iVar3 + 0x10) + -0xc);
      local_40 = *(uint *)(local_54 + -0xc);
      puVar1 = min<unsigned_int>(&local_44,&local_40);
      uVar4 = *puVar1;
      local_54 = (byte *)*in_stack_0000000c;
      bVar7 = false;
      bVar8 = true;
      pbVar5 = *(byte **)(iVar3 + 0x10);
      pbVar6 = local_54;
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
        iVar2 = local_44 - local_40;
      }
      if (iVar2 < 0) {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar3 + 8);
        local_50 = iVar3;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0);
    local_3c = *in_stack_00000008;
  }
  local_2c = local_50;
  if (local_50 != local_3c) {
    local_4c = *(uint *)(*in_stack_0000000c + -0xc);
    local_48 = *(uint *)(*(int *)(local_50 + 0x10) + -0xc);
    puVar1 = min<unsigned_int>(&local_4c,&local_48);
    uVar4 = *puVar1;
    bVar7 = false;
    bVar8 = true;
    pbVar5 = (byte *)*in_stack_0000000c;
    pbVar6 = *(byte **)(local_50 + 0x10);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar7 = *pbVar5 < *pbVar6;
      bVar8 = *pbVar5 == *pbVar6;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar8);
    iVar3 = (int)(char)((!bVar7 && !bVar8) - bVar7);
    if (iVar3 == 0) {
      iVar3 = local_4c - local_48;
    }
    local_3c = local_2c;
    if (iVar3 < 0) {
      local_3c = *in_stack_00000008;
    }
  }
  *(int *)param_1 = local_3c;
  return param_1;
}

