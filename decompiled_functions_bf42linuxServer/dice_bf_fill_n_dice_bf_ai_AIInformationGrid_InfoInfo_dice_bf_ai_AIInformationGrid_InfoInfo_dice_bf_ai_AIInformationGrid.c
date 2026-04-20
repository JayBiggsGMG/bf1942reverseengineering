// Original: fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AIInformationGrid::InfoInfo**,std::vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>>,unsigned_int,dice::bf::ai::AIInformationGrid::InfoInfo*>
// Cleaned: AIInformationGrid::InfoInfo
// Address: 0x085D8EF0


/* __gnu_cxx::__normal_iterator<dice::bf::ai::AIInformationGrid::InfoInfo**,
   std::vector<dice::bf::ai::AIInformationGrid::InfoInfo*,
   std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AIInformationGrid::InfoInfo**,
   std::vector<dice::bf::ai::AIInformationGrid::InfoInfo*,
   std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*> > >, unsigned int,
   dice::bf::ai::AIInformationGrid::InfoInfo*>(__gnu_cxx::__normal_iterator<dice::bf::ai::AIInformationGrid::InfoInfo**,
   std::vector<dice::bf::ai::AIInformationGrid::InfoInfo*,
   std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*> > >, unsigned int,
   dice::bf::ai::AIInformationGrid::InfoInfo* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AIInformationGrid::InfoInfo**,std::vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>>,unsigned_int,dice::bf::ai::AIInformationGrid::InfoInfo*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

