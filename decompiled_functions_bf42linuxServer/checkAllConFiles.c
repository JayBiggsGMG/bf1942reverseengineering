// Original: checkAllConFiles
// Cleaned: checkAllConFiles
// Address: 0x08066B80


/* dice::bf::Game::checkAllConFiles() */

byte dice::bf::Game::checkAllConFiles(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  byte bVar5;
  
  bVar5 = 0;
  piVar1 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x60))
                            (ref2::world::objectTemplateManager);
  piVar2 = *(int **)*piVar1;
  if (piVar2 != (int *)*piVar1) {
    do {
      piVar3 = (int *)(**(code **)(*(int *)piVar2[2] + 0x14))((int *)piVar2[2]);
      for (pcVar4 = (char *)*piVar3; pcVar4 != (char *)(*piVar3 + *(int *)(*piVar3 + -0xc));
          pcVar4 = pcVar4 + 1) {
        bVar5 = (byte)((int)((uint)bVar5 + (int)*pcVar4) % 0xff);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*piVar1);
  }
  return bVar5;
}

