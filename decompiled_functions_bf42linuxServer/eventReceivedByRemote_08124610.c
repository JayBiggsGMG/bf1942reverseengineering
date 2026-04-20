// Original: eventReceivedByRemote
// Cleaned: eventReceivedByRemote
// Address: 0x08124610


/* dice::bf::CreateMultipleObjectsEvent::eventReceivedByRemote(void*) */

void __thiscall
dice::bf::CreateMultipleObjectsEvent::eventReceivedByRemote
          (CreateMultipleObjectsEvent *this,void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = *(undefined4 *)param_1;
  piVar2 = (int *)(**(code **)(*game + 8))(game,IID_IGameNetworked);
  if ((piVar2 != (int *)0x0) && (iVar5 = 0, piVar4 = piVar2, 0 < *(int *)(this + 0x12))) {
    do {
      iVar3 = (uint)*(ushort *)(this + 0x10) + iVar5;
      iVar5 = iVar5 + 1;
      piVar4 = (int *)(**(code **)(*piVar2 + 0x38))(piVar2,uVar1,iVar3,piVar4);
    } while (iVar5 < *(int *)(this + 0x12));
  }
  return;
}

