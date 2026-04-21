/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointTemplate::queryImplementation
 * Entry: 008876d4
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointTemplate::queryImplementation(unsigned int) */

BFSpawnPointTemplate * __thiscall
dice::bf::BFSpawnPointTemplate::queryImplementation(BFSpawnPointTemplate *this,uint param_1)

{
  if (((param_1 != 0x949d) && (param_1 != 0x947e)) && (param_1 != 37999)) {
    this = (BFSpawnPointTemplate *)0x0;
  }
  return this;
}


