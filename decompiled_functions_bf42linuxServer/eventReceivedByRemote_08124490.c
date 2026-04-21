// Original: eventReceivedByRemote
// Cleaned: eventReceivedByRemote
// Address: 0x08124490


/* dice::bf::CreateObjectEvent::eventReceivedByRemote(void*) */

void __thiscall
dice::bf::CreateObjectEvent::eventReceivedByRemote(CreateObjectEvent *this,void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined4 *)param_1;
  piVar2 = (int *)(**(code **)(*game + 8))(game,IID_IGameNetworked);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))(piVar2,uVar1,*(undefined2 *)(this + 0x10),piVar2);
  }
  return;
}

