/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2FontRenderer::skipLine
 * Entry: 0033d6b8
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2FontRenderer::skipLine(dice::ref2::menu::IStream&) */

undefined8 dice::ref2::menu::Ref2FontRenderer::skipLine(IStream *param_1)

{
  int iVar1;
  char local_20 [32];
  
  do {
    iVar1 = (**(code **)(*(int *)param_1 + 0x98))(param_1,local_20,1);
    if (iVar1 != 1) {
      return 0;
    }
  } while (local_20[0] != '\n');
  return 1;
}


