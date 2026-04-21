/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::update
 * Entry: 004c9820
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::update() */

void __thiscall dice::bf::menu::SkirmishMenu::update(SkirmishMenu *this)

{
  *(int *)(this + 0x44) =
       (int)(((float)((double)CONCAT44(0x43300000,
                                       *(int *)(this + 0x38) +
                                       *(int *)(this + 0x40) + *(int *)(this + 0x34) ^ 0x80000000) -
                     4503601774854144.0) / 3.0) * 25.0);
  return;
}


