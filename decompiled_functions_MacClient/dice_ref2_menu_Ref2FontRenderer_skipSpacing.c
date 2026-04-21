/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2FontRenderer::skipSpacing
 * Entry: 0033d620
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2FontRenderer::skipSpacing(dice::ref2::menu::IStream&) */

undefined8 dice::ref2::menu::Ref2FontRenderer::skipSpacing(IStream *param_1)

{
  int iVar2;
  longlong lVar1;
  char local_20 [32];
  
  do {
    iVar2 = (**(code **)(*(int *)param_1 + 0x98))(param_1,local_20,1);
    if (iVar2 != 1) {
      return 0;
    }
  } while (local_20[0] < '!');
  lVar1 = (**(code **)(*(int *)param_1 + 0x9c))(param_1);
  (**(code **)(*(int *)param_1 + 0xa0))(param_1,lVar1 + -1);
  return 1;
}


