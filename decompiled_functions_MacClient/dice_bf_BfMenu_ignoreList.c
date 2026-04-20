/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::ignoreList
 * Entry: 004259f0
 * Naming: semantic
 */


/* dice::bf::BfMenu::ignoreList() */

void dice::bf::BfMenu::ignoreList(void)

{
  string *in_r3;
  int *piVar1;
  byte *pbVar2;
  BfMenu *in_r4;
  uint uVar3;
  string *psStack00000018;
  BfMenu *local_7c;
  string asStack_4c [76];
  
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(in_r3 + uVar3 * 4) = 0;
  }
  local_7c = *(BfMenu **)(in_r4 + 0x5c8);
  psStack00000018 = in_r3;
  while( true ) {
    if (local_7c == in_r4 + 0x5c4) break;
    uVar3 = *(uint *)(local_7c + 8);
    piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                              (ref2::world::playerManager,(ulonglong)uVar3);
    if (piVar1 == (int *)0x0) {
      removeFromIgnoreList(in_r4,uVar3);
    }
    else {
      pbVar2 = (byte *)(**(code **)(*piVar1 + 0x1c))(piVar1);
      if ((longlong)(-(((ulonglong)*pbVar2 << 0x20) >> 0x27) << 0x20) < 0) {
        pbVar2 = *(byte **)(pbVar2 + 8);
      }
      else {
        pbVar2 = pbVar2 + 1;
      }
      ref2::formatString((char *)asStack_4c,"id: %d name: %s\n",(ulonglong)uVar3,pbVar2);
      std::string::append(psStack00000018);
      std::string::~string(asStack_4c);
    }
    local_7c = *(BfMenu **)(local_7c + 4);
  }
  return;
}


