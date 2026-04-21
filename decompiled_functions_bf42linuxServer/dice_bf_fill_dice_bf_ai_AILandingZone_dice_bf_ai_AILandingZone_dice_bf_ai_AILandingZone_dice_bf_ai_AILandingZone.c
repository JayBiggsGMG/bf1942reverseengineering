// Original: fill<__gnu_cxx::__normal_iterator<dice::bf::ai::AILandingZone**,std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>>,dice::bf::ai::AILandingZone*>
// Cleaned: ai::AILandingZone
// Address: 0x0847BFE0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::bf::ai::AILandingZone**,
   std::vector<dice::bf::ai::AILandingZone*, std::allocator<dice::bf::ai::AILandingZone*> > >,
   dice::bf::ai::AILandingZone*>(__gnu_cxx::__normal_iterator<dice::bf::ai::AILandingZone**,
   std::vector<dice::bf::ai::AILandingZone*, std::allocator<dice::bf::ai::AILandingZone*> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::AILandingZone**,
   std::vector<dice::bf::ai::AILandingZone*, std::allocator<dice::bf::ai::AILandingZone*> > >,
   dice::bf::ai::AILandingZone* const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::bf::ai::AILandingZone**,std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>>,dice::bf::ai::AILandingZone*>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

