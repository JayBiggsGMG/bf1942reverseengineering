/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::initIngameChat
 * Entry: 004241c4
 * Naming: semantic
 */


/* dice::bf::BfMenu::initIngameChat() */

void __thiscall dice::bf::BfMenu::initIngameChat(BfMenu *this)

{
  setChatHistory(this,*(int *)(this + 0x568),*(int *)(this + 0x56c),*(int *)(this + 0x570));
  return;
}


