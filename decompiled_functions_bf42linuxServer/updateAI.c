// Original: updateAI
// Cleaned: updateAI
// Address: 0x08064AC0


/* dice::bf::Game::updateAI(float) */

undefined1 __regparm3 dice::bf::Game::updateAI(float param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 extraout_EDX;
  undefined4 in_stack_00000008;
  
  if ((ai::IAIMain::instance != (int *)0x0) &&
     (cVar1 = (**(code **)(*ai::IAIMain::instance + 0x1c))(ai::IAIMain::instance), cVar1 != '\0')) {
    (**(code **)(*ai::IAIMain::instance + 0x24))
              (ai::IAIMain::instance,in_stack_00000008,extraout_EDX,extraout_EDX);
    uVar2 = (**(code **)(*ai::IAIMain::instance + 0x28))(ai::IAIMain::instance);
    return uVar2;
  }
  return 0;
}

