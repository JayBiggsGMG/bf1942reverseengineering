// Original: fill_n<dice::bf::ai::AIInformationGrid::InfoInfo**,unsigned_int,dice::bf::ai::AIInformationGrid::InfoInfo*>
// Cleaned: AIInformationGrid::InfoInfo
// Address: 0x085D8ED0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::AIInformationGrid::InfoInfo**
   std::fill_n<dice::bf::ai::AIInformationGrid::InfoInfo**, unsigned int,
   dice::bf::ai::AIInformationGrid::InfoInfo*>(dice::bf::ai::AIInformationGrid::InfoInfo**, unsigned
   int, dice::bf::ai::AIInformationGrid::InfoInfo* const&) */

InfoInfo **
std::
fill_n<dice::bf::ai::AIInformationGrid::InfoInfo**,unsigned_int,dice::bf::ai::AIInformationGrid::InfoInfo*>
          (InfoInfo **param_1,uint param_2,InfoInfo **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

