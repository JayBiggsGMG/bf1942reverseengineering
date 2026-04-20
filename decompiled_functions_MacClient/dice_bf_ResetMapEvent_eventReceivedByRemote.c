/*
 * Program: Battlefield 1942
 * Function: dice::bf::ResetMapEvent::eventReceivedByRemote
 * Entry: 004161a4
 * Naming: semantic
 */


/* dice::bf::ResetMapEvent::eventReceivedByRemote(void*) */

void __thiscall dice::bf::ResetMapEvent::eventReceivedByRemote(ResetMapEvent *this,void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined4 *)param_1;
  piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x3c))(piVar2,uVar1);
  }
  return;
}


