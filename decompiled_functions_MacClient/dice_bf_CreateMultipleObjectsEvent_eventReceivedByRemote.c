/*
 * Program: Battlefield 1942
 * Function: dice::bf::CreateMultipleObjectsEvent::eventReceivedByRemote
 * Entry: 00413210
 * Naming: semantic
 */


/* dice::bf::CreateMultipleObjectsEvent::eventReceivedByRemote(void*) */

void __thiscall
dice::bf::CreateMultipleObjectsEvent::eventReceivedByRemote
          (CreateMultipleObjectsEvent *this,void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  longlong lVar3;
  
  uVar1 = *(undefined4 *)param_1;
  piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
  if (piVar2 != (int *)0x0) {
    for (lVar3 = 0; (int)lVar3 < *(int *)(this + 0x12); lVar3 = lVar3 + 1) {
      (**(code **)(*piVar2 + 0x38))(piVar2,uVar1,(ulonglong)*(ushort *)(this + 0x10) + lVar3);
    }
  }
  return;
}


