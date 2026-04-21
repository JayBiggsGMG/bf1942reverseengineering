/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::removeCloud
 * Entry: 00356be0
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::removeCloud() */

void __thiscall dice::ref2::fx::Sky::removeCloud(Sky *this)

{
  CloudLayer *this_00;
  CloudLayer *pCVar1;
  CloudLayer *pCVar2;
  
  if (*(CloudLayer **)(this + 0xc) != (CloudLayer *)0x0) {
    pCVar1 = *(CloudLayer **)(this + 0x18);
    pCVar2 = (CloudLayer *)0x0;
    while (this_00 = pCVar1, this_00 != (CloudLayer *)0x0) {
      if (this_00 == *(CloudLayer **)(this + 0xc)) {
        if (pCVar2 == (CloudLayer *)0x0) {
          *(undefined4 *)(this + 0x18) = *(undefined4 *)(this_00 + 0x7c);
        }
        else {
          *(undefined4 *)(pCVar2 + 0x7c) = *(undefined4 *)(this_00 + 0x7c);
        }
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
        *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x18);
        if (this_00 == (CloudLayer *)0x0) {
          return;
        }
        CloudLayer::~CloudLayer(this_00);
        operator_delete(this_00);
        return;
      }
      pCVar2 = this_00;
      pCVar1 = *(CloudLayer **)(this_00 + 0x7c);
    }
  }
  return;
}


