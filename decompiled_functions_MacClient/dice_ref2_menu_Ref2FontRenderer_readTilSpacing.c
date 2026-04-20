/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2FontRenderer::readTilSpacing
 * Entry: 0033d52c
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2FontRenderer::readTilSpacing(dice::ref2::menu::IStream&, char*) */

undefined8 dice::ref2::menu::Ref2FontRenderer::readTilSpacing(IStream *param_1,char *param_2)

{
  char cVar4;
  undefined8 uVar1;
  int iVar3;
  longlong lVar2;
  char *pcVar5;
  char local_20 [32];
  
  cVar4 = skipSpacing(param_1);
  pcVar5 = param_2;
  if (cVar4 == '\0') {
    uVar1 = 0;
  }
  else {
    while (iVar3 = (**(code **)(*(int *)param_1 + 0x98))(param_1,local_20,1), iVar3 == 1) {
      if (local_20[0] < '!') {
        lVar2 = (**(code **)(*(int *)param_1 + 0x9c))(param_1);
        (**(code **)(*(int *)param_1 + 0xa0))(param_1,lVar2 + -1);
        *pcVar5 = '\0';
        return 1;
      }
      *pcVar5 = local_20[0];
      pcVar5 = pcVar5 + 1;
    }
    if (pcVar5 == param_2) {
      uVar1 = 0;
    }
    else {
      *pcVar5 = '\0';
      uVar1 = 1;
    }
  }
  return uVar1;
}


