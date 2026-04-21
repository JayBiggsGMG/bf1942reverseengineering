// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x0829D800


/* dice::ref2::world::Kit::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::Kit::handleMessage(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x7c))(param_1);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,iVar1,iVar1);
    if (iVar1 != 0) {
      (**(code **)(*bf::game + 0x54))(bf::game,param_1,iVar1,iVar1);
    }
  }
  return;
}

