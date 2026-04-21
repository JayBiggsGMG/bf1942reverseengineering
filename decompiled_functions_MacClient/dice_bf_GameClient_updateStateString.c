/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::updateStateString
 * Entry: 0040dd6c
 * Naming: semantic
 */


/* dice::bf::GameClient::updateStateString() */

void __thiscall dice::bf::GameClient::updateStateString(GameClient *this)

{
  if (*(int *)(this + 0x118) != *(int *)(this + 0x11c)) {
    std::string::assign((string *)(this + 0x16c),(&m_clientStateStrings)[*(int *)(this + 0x118)]);
    *(undefined4 *)(this + 0x11c) = *(undefined4 *)(this + 0x118);
  }
  return;
}


