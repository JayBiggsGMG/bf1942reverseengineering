/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::getTeamSkin
 * Entry: 00551dd0
 * Naming: semantic
 */


/* dice::bf::Game::getTeamSkin(int) */

Game * __thiscall dice::bf::Game::getTeamSkin(Game *this,int param_1)

{
  int iStack0000001c;
  Game *local_20 [8];
  
  iStack0000001c = param_1;
  __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x40,&stack0x0000001c);
  if (local_20[0] == this + 0x44) {
    local_20[0] = (Game *)&DAT_00a7ca70;
  }
  else {
    local_20[0] = local_20[0] + 0x10;
  }
  return local_20[0];
}


