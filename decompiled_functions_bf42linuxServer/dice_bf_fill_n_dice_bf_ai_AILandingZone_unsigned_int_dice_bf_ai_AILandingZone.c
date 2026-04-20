// Original: fill_n<dice::bf::ai::AILandingZone**,unsigned_int,dice::bf::ai::AILandingZone*>
// Cleaned: ai::AILandingZone
// Address: 0x0847C010


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::AILandingZone** std::fill_n<dice::bf::ai::AILandingZone**, unsigned int,
   dice::bf::ai::AILandingZone*>(dice::bf::ai::AILandingZone**, unsigned int,
   dice::bf::ai::AILandingZone* const&) */

AILandingZone **
std::fill_n<dice::bf::ai::AILandingZone**,unsigned_int,dice::bf::ai::AILandingZone*>
          (AILandingZone **param_1,uint param_2,AILandingZone **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

