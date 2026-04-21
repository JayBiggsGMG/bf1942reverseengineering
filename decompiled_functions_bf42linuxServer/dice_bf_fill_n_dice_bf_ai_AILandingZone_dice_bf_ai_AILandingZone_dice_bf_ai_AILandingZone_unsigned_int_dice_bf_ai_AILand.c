// Original: fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AILandingZone**,std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>>,unsigned_int,dice::bf::ai::AILandingZone*>
// Cleaned: ai::AILandingZone
// Address: 0x0847C030


/* __gnu_cxx::__normal_iterator<dice::bf::ai::AILandingZone**,
   std::vector<dice::bf::ai::AILandingZone*, std::allocator<dice::bf::ai::AILandingZone*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AILandingZone**,
   std::vector<dice::bf::ai::AILandingZone*, std::allocator<dice::bf::ai::AILandingZone*> > >,
   unsigned int,
   dice::bf::ai::AILandingZone*>(__gnu_cxx::__normal_iterator<dice::bf::ai::AILandingZone**,
   std::vector<dice::bf::ai::AILandingZone*, std::allocator<dice::bf::ai::AILandingZone*> > >,
   unsigned int, dice::bf::ai::AILandingZone* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AILandingZone**,std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>>,unsigned_int,dice::bf::ai::AILandingZone*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

