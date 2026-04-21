/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::font::DifFont::KerningPair_const,float>,std::__map_do_transform<dice::font::DifFont::KerningPair,float,dice::font::DifFont::KerningPair::Comparator,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>>::insert_one
 * Entry: 00879dbc
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<dice::font::DifFont::KerningPair const, float>,
   std::__map_do_transform<dice::font::DifFont::KerningPair, float,
   dice::font::DifFont::KerningPair::Comparator,
   std::allocator<std::pair<dice::font::DifFont::KerningPair const, float> >,
   (__bool8)0>::value_compare, std::allocator<std::pair<dice::font::DifFont::KerningPair const,
   float> > >::insert_one(std::pair<dice::font::DifFont::KerningPair const, float> const&) */

void std::
     __tree_deleter<std::pair<dice::font::DifFont::KerningPair_const,float>,std::__map_do_transform<dice::font::DifFont::KerningPair,float,dice::font::DifFont::KerningPair::Comparator,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>>
     ::insert_one(pair *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  uint *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKN4dice4font7DifFont11KerningPairEfENSt18__map_do_transformIS4_fNS4_10ComparatorESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafIS6_EEPNSN_4nodeERKT_RSR_Ru7__bool8SW_
                    (in_r4,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(uint *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = __ZNSt14__tree_deleterISt4pairIKN4dice4font7DifFont11KerningPairEfENSt18__map_do_transformIS4_fNS4_10ComparatorESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSN_4nodeEu7__bool8u7__bool8RKS6_
                      (in_r4,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_00921bf8;
  }
  else {
    *(int *)param_1 = local_1c[0];
    param_1[4] = DAT_00921bf9;
  }
  return;
}


