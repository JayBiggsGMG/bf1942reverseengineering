/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfPlayerInfoStringTeamData,dice::meme::Data>::create
 * Entry: 008cdfc4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfPlayerInfoStringTeamData, dice::meme::Data>::create() */

BfPlayerInfoStringTeamData *
dice::meme::ClassTemplate<dice::meme::BfPlayerInfoStringTeamData,dice::meme::Data>::create(void)

{
  BfPlayerInfoStringTeamData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x28,in_r4);
  if (this != (BfPlayerInfoStringTeamData *)0x0) {
    BfPlayerInfoStringTeamData::BfPlayerInfoStringTeamData(this,(char *)0x0);
  }
  return this;
}


