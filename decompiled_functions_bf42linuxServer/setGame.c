// Original: setGame
// Cleaned: setGame
// Address: 0x08069B40


/* dice::bf::setGame(unsigned int) */

void __thiscall dice::bf::setGame(bf *this,uint param_1)

{
  if (game != (int *)0x0) {
    (**(code **)(*game + 4))(game);
    game = (int *)0x0;
  }
  game = (int *)(**(code **)(*ref2::classManager + 0x28))(ref2::classManager,this,120000,0);
  return;
}

