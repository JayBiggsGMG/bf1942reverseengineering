/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getCustomGameList
 * Entry: 00891fac
 * Naming: semantic
 */


/* dice::bf::Setup::getCustomGameList() */

void dice::bf::Setup::getCustomGameList(void)

{
  undefined8 in_r3;
  int in_r4;
  
  std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::__list_deleter
            ((allocator *)in_r3);
  __ZNSt10__list_impIN4dice2bf10CustomGameESaIS2_EE4initINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_
            (in_r3,*(undefined4 *)(in_r4 + 0x500),in_r4 + 0x4fc);
  return;
}


