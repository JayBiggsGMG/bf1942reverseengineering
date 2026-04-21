// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x0810E830


/* std::_Rb_tree<std::pair<int, std::string >, std::pair<std::pair<int, std::string > const,
   std::string >, std::_Select1st<std::pair<std::pair<int, std::string > const, std::string > >,
   std::less<std::pair<int, std::string > >, std::allocator<std::pair<std::pair<int, std::string >
   const, std::string > > >::lower_bound(std::pair<int, std::string > const&) */

pair * std::
       _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
       ::lower_bound(pair *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  uint local_18;
  uint local_14;
  
  iVar2 = *in_stack_00000008;
  iVar1 = *(int *)(*in_stack_00000008 + 4);
  do {
    if (iVar1 == 0) {
      *(int *)param_1 = iVar2;
      return param_1;
    }
    bVar3 = false;
    if (*(int *)(iVar1 + 0x10) < *in_stack_0000000c) {
LAB_0810e8e2:
      bVar3 = true;
    }
    else if (*(int *)(iVar1 + 0x10) <= *in_stack_0000000c) {
      local_18 = *(uint *)(*(int *)(iVar1 + 0x14) + -0xc);
      local_14 = *(uint *)(in_stack_0000000c[1] + -0xc);
      puVar4 = min<unsigned_int>(&local_18,&local_14);
      uVar6 = *puVar4;
      bVar9 = false;
      bVar10 = true;
      pbVar7 = *(byte **)(iVar1 + 0x14);
      pbVar8 = (byte *)in_stack_0000000c[1];
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        bVar9 = *pbVar7 < *pbVar8;
        bVar10 = *pbVar7 == *pbVar8;
        pbVar7 = pbVar7 + 1;
        pbVar8 = pbVar8 + 1;
      } while (bVar10);
      iVar5 = (int)(char)((!bVar9 && !bVar10) - bVar9);
      if (iVar5 == 0) {
        iVar5 = local_18 - local_14;
      }
      if (iVar5 < 0) goto LAB_0810e8e2;
    }
    if (bVar3) {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    else {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
  } while( true );
}

