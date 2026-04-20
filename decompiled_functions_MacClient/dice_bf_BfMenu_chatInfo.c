/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::chatInfo
 * Entry: 00425b4c
 * Naming: semantic
 */


/* dice::bf::BfMenu::chatInfo() */

void dice::bf::BfMenu::chatInfo(void)

{
  string *in_r3;
  int in_r4;
  uint uVar1;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [60];
  
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(in_r3 + uVar1 * 4) = 0;
  }
  ref2::formatString((char *)asStack_60,"number of lines used: %d\n",
                     (ulonglong)*(uint *)(in_r4 + 0x56c) +
                     (ulonglong)*(uint *)(in_r4 + 0x570) + (ulonglong)*(uint *)(in_r4 + 0x568));
  std::string::append(in_r3);
  std::string::~string(asStack_60);
  ref2::formatString((char *)asStack_54,"chat message history size: %d\n",
                     (ulonglong)*(uint *)(in_r4 + 0x568));
  std::string::append(in_r3);
  std::string::~string(asStack_54);
  ref2::formatString((char *)asStack_48,"gameInfo message history size: %d\n",
                     (ulonglong)*(uint *)(in_r4 + 0x56c));
  std::string::append(in_r3);
  std::string::~string(asStack_48);
  ref2::formatString((char *)asStack_3c,"kill message history size: %d\n",
                     (ulonglong)*(uint *)(in_r4 + 0x570));
  std::string::append(in_r3);
  std::string::~string(asStack_3c);
  return;
}


