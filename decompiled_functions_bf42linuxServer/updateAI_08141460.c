// Original: updateAI
// Cleaned: updateAI
// Address: 0x08141460


/* dice::bf::GameServer::updateAI(float) */

undefined4 __thiscall dice::bf::GameServer::updateAI(GameServer *this,float param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 extraout_ECX;
  
  piVar1 = ai::IAIMain::instance;
  if (ai::IAIMain::instance != (int *)0x0) {
    cVar2 = (**(code **)(*ai::IAIMain::instance + 0x1c))(ai::IAIMain::instance);
    if (cVar2 != '\0') {
      (**(code **)(*piVar1 + 0x24))(piVar1,param_1,extraout_ECX,extraout_ECX);
      (**(code **)(*piVar1 + 0x28))(piVar1);
    }
  }
  return 0;
}

