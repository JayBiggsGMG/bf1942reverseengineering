/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::buddyList
 * Entry: 0055581c
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::buddyList() */

void dice::bf::MenuMapNode::buddyList(void)

{
  MenuMapNode *pMVar1;
  uint uVar2;
  string *in_r3;
  int *piVar3;
  byte *pbVar4;
  MenuMapNode *in_r4;
  string asStack_30 [48];
  
  *(undefined4 *)in_r3 = 0;
  *(undefined4 *)(in_r3 + 4) = 0;
  *(undefined4 *)(in_r3 + 8) = 0;
  for (pMVar1 = *(MenuMapNode **)(in_r4 + 0x140); pMVar1 != in_r4 + 0x13c;
      pMVar1 = *(MenuMapNode **)(pMVar1 + 4)) {
    uVar2 = *(uint *)(pMVar1 + 8);
    piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                              (ref2::world::playerManager,(ulonglong)uVar2);
    if (piVar3 == (int *)0x0) {
      removePlayerFromBuddyListNoSave(in_r4,uVar2);
    }
    else {
      pbVar4 = (byte *)(**(code **)(*piVar3 + 0x1c))();
      if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
        pbVar4 = pbVar4 + 1;
      }
      else {
        pbVar4 = *(byte **)(pbVar4 + 8);
      }
      ref2::formatString((char *)asStack_30,"id: %d name: %s\n",(ulonglong)uVar2,pbVar4);
      std::string::append(in_r3);
      std::string::~string(asStack_30);
    }
  }
  return;
}


