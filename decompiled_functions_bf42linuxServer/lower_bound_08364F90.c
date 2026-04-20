// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x08364F90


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
   > > > > > > >::lower_bound(std::string const&) */

string * std::
         _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>>
         ::lower_bound(string *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  int *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  byte *local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  
  local_1c = *in_stack_00000008;
  if (*(int *)(local_1c + 4) != 0) {
    local_20 = (byte *)*in_stack_0000000c;
    iVar4 = *(int *)(local_1c + 4);
    do {
      local_18 = *(uint *)(*(int *)(iVar4 + 0x10) + -0xc);
      local_14 = *(uint *)(local_20 + -0xc);
      puVar1 = min<unsigned_int>(&local_18,&local_14);
      uVar3 = *puVar1;
      local_20 = (byte *)*in_stack_0000000c;
      bVar7 = false;
      bVar8 = true;
      pbVar5 = *(byte **)(iVar4 + 0x10);
      pbVar6 = local_20;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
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
        iVar2 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar4 + 8);
        local_1c = iVar4;
      }
      iVar4 = iVar2;
    } while (iVar2 != 0);
  }
  *(int *)param_1 = local_1c;
  return param_1;
}

