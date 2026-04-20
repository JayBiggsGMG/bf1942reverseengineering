// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x0831FA50


/* dice::ref2::world::PlayerControlObject::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::PlayerControlObject::handleMessage
          (PlayerControlObject *this,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  
  if (((param_2 == 0x15) && (piVar1 = *(int **)(this + 0x124), piVar1 != (int *)0x0)) &&
     (piVar1[0x1b] != -1)) {
    if (piVar1[0x1b] == *(int *)(this + 0x48)) {
      unaff_EBX = *bf::game;
      uVar3 = (**(code **)(*piVar1 + 0x48))(piVar1);
      (**(code **)(unaff_EBX + 0xb4))(bf::game,uVar3);
    }
    else {
      (**(code **)(*bf::game + 0x70))(bf::game,piVar1,0);
    }
  }
  if (param_3 == (int *)0x0) {
LAB_0831fb04:
    if (param_2 != 0x15) goto LAB_0831faab;
  }
  else {
    unaff_EBX = (**(code **)(*param_3 + 0x44))(param_3);
    iVar2 = (**(code **)(*(int *)this + 0x104))(this);
    if (unaff_EBX == iVar2) goto LAB_0831fb04;
    if (param_2 != 0x15) {
      return;
    }
  }
  if ((*(int *)(this + 0x128) != 0) &&
     (iVar2 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,unaff_EBX,unaff_EBX),
     iVar2 != 0)) {
    uVar3 = *(undefined4 *)(this + 0x128);
    (**(code **)(*(int *)this + 0xfc))(this,0,iVar2,iVar2);
    (**(code **)(*bf::game + 0x54))(bf::game,uVar3);
  }
LAB_0831faab:
  Bundle::handleMessage();
  return;
}

