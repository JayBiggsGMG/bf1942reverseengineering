/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::Link::~Link
 * Entry: 008c0000
 * Naming: semantic
 */


/* dice::meme::ObjectList::Link::~Link() */

void __thiscall dice::meme::ObjectList::Link::~Link(Link *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  Link *this_00;
  
  puVar1 = *(undefined4 **)this;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar3 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)*puVar3;
        if (puVar4 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*puVar4;
          if (puVar5 != (undefined4 *)0x0) {
            puVar6 = (undefined4 *)*puVar5;
            if (puVar6 != (undefined4 *)0x0) {
              puVar7 = (undefined4 *)*puVar6;
              if (puVar7 != (undefined4 *)0x0) {
                puVar8 = (undefined4 *)*puVar7;
                if (puVar8 != (undefined4 *)0x0) {
                  this_00 = (Link *)*puVar8;
                  if (this_00 != (Link *)0x0) {
                    ~Link(this_00);
                    operator_delete(this_00);
                  }
                  operator_delete(puVar8);
                }
                operator_delete(puVar7);
              }
              operator_delete(puVar6);
            }
            operator_delete(puVar5);
          }
          operator_delete(puVar4);
        }
        operator_delete(puVar3);
      }
      operator_delete(puVar2);
    }
    operator_delete(puVar1);
  }
  return;
}


