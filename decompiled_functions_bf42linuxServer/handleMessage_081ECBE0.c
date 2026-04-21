// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x081ECBE0


/* dice::ref2::world::Emitter::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::Emitter::handleMessage(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x13];
  iVar2 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer);
  if ((((*(char *)(iVar1 + 0x41a) != '\0') && (iVar2 != 0)) && (param_2 != 0)) &&
     ((param_2 == 1 && (param_1[0x14] == 0)))) {
    (**(code **)(*param_1 + 0x18))(param_1);
  }
  return;
}

