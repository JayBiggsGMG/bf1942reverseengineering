/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Score::setAxisTicketBlink
 * Entry: 004501ac
 * Naming: semantic
 */


/* dice::bf::menu::Score::setAxisTicketBlink(__bool8) */

void __thiscall dice::bf::menu::Score::setAxisTicketBlink(Score *this,Score param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  Score SStack0000001f;
  
  if ((*(char *)(*(int *)(menuManager + 0x38) + 0x75) != '\0') || (*(int *)(bfMenu + 0xf0) == 3)) {
    this[9] = (Score)0x0;
    return;
  }
  SStack0000001f = param_2;
  iVar1 = (**(code **)(*ref2::world::playerManager + 0x20))();
  if (iVar1 == 0) {
    return;
  }
  iVar2 = (**(code **)(*game + 0x84))();
  if (((iVar2 != 2) && (iVar2 = (**(code **)(*game + 0x84))(), iVar2 != 4)) &&
     (iVar2 = (**(code **)(*game + 0x84))(), iVar2 != 5)) {
    return;
  }
  this[9] = SStack0000001f;
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x8c) != 1) {
    return;
  }
  if (this[9] == (Score)0x0) {
    this[0x30] = (Score)0x0;
    return;
  }
  if (this[0x30] != (Score)0x0) {
    return;
  }
  if (*(int *)(bfMenu + 0x4e0) == 0) {
    return;
  }
  if (*(char *)(bfMenu + 0x13d) == '\0') {
    return;
  }
  piVar3 = (int *)(**(code **)(**(int **)(bfMenu + 0x4e0) + 0x10))(*(int **)(bfMenu + 0x4e0),0);
  if (piVar3 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar3 + 0xc))(piVar3,2);
  this[0x30] = (Score)0x1;
  return;
}


