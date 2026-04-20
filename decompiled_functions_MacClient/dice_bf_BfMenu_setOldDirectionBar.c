/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setOldDirectionBar
 * Entry: 00421048
 * Naming: semantic
 */


/* dice::bf::BfMenu::setOldDirectionBar() */

void dice::bf::BfMenu::setOldDirectionBar(void)

{
  menu::DirectionBar::setOldDirectionBar
            (*(DirectionBar **)(*(int *)(menu::hudManager + 0xc) + 0x18));
  return;
}


