/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::remove
 * Entry: 00530ed4
 * Naming: semantic
 */


/* dice::meme::ObjectList::remove(dice::meme::System&, int) */

void __thiscall dice::meme::ObjectList::remove(ObjectList *this,System *param_1,int param_2)

{
  int iVar1;
  Link *this_00;
  
  if (param_2 != 0) {
    if (param_2 == *(int *)(this + 4)) {
      *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    }
    if (param_2 == *(int *)(this + 8)) {
      *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 4);
    }
    if (param_2 == *(int *)(this + 0xc)) {
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 4);
    }
    if (*(undefined4 **)(param_2 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(param_2 + 4) = *(undefined4 *)param_2;
    }
    iVar1 = *(int *)param_2;
    if (iVar1 != 0) {
      if (*(int *)(param_2 + 4) == 0) {
        *(undefined4 *)(iVar1 + 4) = 0;
      }
      else {
        *(int *)(iVar1 + 4) = *(int *)(param_2 + 4);
      }
    }
    *(undefined4 *)param_2 = 0;
    if (param_2 != 0) {
      this_00 = *(Link **)param_2;
      if (this_00 != (Link *)0x0) {
        Link::~Link(this_00);
        operator_delete(this_00);
      }
      operator_delete((void *)param_2);
    }
  }
  return;
}


