/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::font::DifFont::KerningPair_const,float>,std::__map_do_transform<dice::font::DifFont::KerningPair,float,dice::font::DifFont::KerningPair::Comparator,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>>::~__tree_deleter
 * Entry: 00879d90
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<dice::font::DifFont::KerningPair const, float>,
   std::__map_do_transform<dice::font::DifFont::KerningPair, float,
   dice::font::DifFont::KerningPair::Comparator,
   std::allocator<std::pair<dice::font::DifFont::KerningPair const, float> >,
   (__bool8)0>::value_compare, std::allocator<std::pair<dice::font::DifFont::KerningPair const,
   float> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<dice::font::DifFont::KerningPair_const,float>,std::__map_do_transform<dice::font::DifFont::KerningPair,float,dice::font::DifFont::KerningPair::Comparator,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>>
::~__tree_deleter(__tree_deleter<std::pair<dice::font::DifFont::KerningPair_const,float>,std::__map_do_transform<dice::font::DifFont::KerningPair,float,dice::font::DifFont::KerningPair::Comparator,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKN4dice4font7DifFont11KerningPairEfENSt18__map_do_transformIS4_fNS4_10ComparatorESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSN_4nodeE
              ();
  }
  return;
}


