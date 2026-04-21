/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::KeyMap::getSingleton
 * Entry: 002677f0
 * Naming: semantic
 */


/* dice::matchmaking::KeyMap::getSingleton() */

undefined * dice::matchmaking::KeyMap::getSingleton(void)

{
  if (DAT_009badc0 == '\0') {
    KeyMap((KeyMap *)&DAT_009bada8);
    ___register_global_object(&DAT_009bada8,~KeyMap,&DAT_009badb4);
    DAT_009badc0 = '\x01';
  }
  return &DAT_009bada8;
}


