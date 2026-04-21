// Original: eventReceivedByRemote
// Cleaned: eventReceivedByRemote
// Address: 0x08126D40


/* dice::bf::ResetMapEvent::eventReceivedByRemote(void*) */

void __thiscall dice::bf::ResetMapEvent::eventReceivedByRemote(ResetMapEvent *this,void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined4 *)param_1;
  piVar2 = (int *)(**(code **)(*game + 8))(game,IID_IGameNetworked);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x3c))(piVar2,uVar1,piVar2,piVar2);
  }
  return;
}

