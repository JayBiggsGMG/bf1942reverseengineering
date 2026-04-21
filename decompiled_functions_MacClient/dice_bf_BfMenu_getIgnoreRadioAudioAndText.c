/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::getIgnoreRadioAudioAndText
 * Entry: 00425fc8
 * Naming: semantic
 */


/* dice::bf::BfMenu::getIgnoreRadioAudioAndText() */

void dice::bf::BfMenu::getIgnoreRadioAudioAndText(void)

{
  string *in_r3;
  int in_r4;
  uint uVar1;
  string asStack_50 [12];
  string asStack_44 [68];
  
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(in_r3 + uVar1 * 4) = 0;
  }
  ref2::formatString((char *)asStack_50,"ignore radio text: %d\n",
                     (ulonglong)*(byte *)(in_r4 + 0x5cc));
  std::string::append(in_r3);
  std::string::~string(asStack_50);
  ref2::formatString((char *)asStack_44,"ignore radio audio: %d\n",
                     (ulonglong)*(byte *)(in_r4 + 0x5cd));
  std::string::append(in_r3);
  std::string::~string(asStack_44);
  return;
}


