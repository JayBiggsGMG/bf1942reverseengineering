// Original: erase
// Cleaned: erase
// Address: 0x085D9010


/* std::vector<dice::bf::ai::AIInformationGrid::InfoInfo*,
   std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>
   >::erase(__gnu_cxx::__normal_iterator<dice::bf::ai::AIInformationGrid::InfoInfo**,
   std::vector<dice::bf::ai::AIInformationGrid::InfoInfo*,
   std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::AIInformationGrid::InfoInfo**,
   std::vector<dice::bf::ai::AIInformationGrid::InfoInfo*,
   std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*> > >) */

undefined4 *
std::
vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
::erase(undefined4 *param_1,int param_2,void *param_3,void *param_4)

{
  memmove(param_3,param_4,*(int *)(param_2 + 4) - (int)param_4);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)param_4 - (int)param_3 & 0xfffffffcU);
  *param_1 = param_3;
  return param_1;
}

