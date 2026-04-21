/*
 * Program: Battlefield 1942
 * Function: dice::bf::CreateObjectEvent::eventReceivedByRemote
 * Entry: 00412fd8
 * Naming: semantic
 */


/* dice::bf::CreateObjectEvent::eventReceivedByRemote(void*) */

void __thiscall
dice::bf::CreateObjectEvent::eventReceivedByRemote(CreateObjectEvent *this,void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined4 *)param_1;
  piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))(piVar2,uVar1,*(undefined2 *)(this + 0x10));
  }
  return;
}


