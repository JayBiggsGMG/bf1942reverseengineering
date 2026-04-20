/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::eof
 * Entry: 003d58c8
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::eof() */

undefined8 dice::bf::SoundScriptParser::eof(void)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar4;
  int iVar5;
  undefined8 uVar3;
  ulonglong uVar6;
  
  uVar6 = ((ulonglong)DAT_00a623ac + (ulonglong)DAT_00a623a8) - 1;
  uVar2 = (ulonglong)DAT_00a623a0 + ((uVar6 << 0x20) >> 0x27);
  iVar5 = *(int *)(DAT_00a623a4 +
                  (int)((uVar2 - (longlong)(int)((uVar2 & 0xffffffff) / (ulonglong)DAT_00a62398) *
                                 (longlong)(int)DAT_00a62398 & 0xffffffff) << 2));
  uVar1 = (uint)((uVar6 & 0xffffffff) << 2) & 0x1fc;
  iVar4 = (**(code **)(**(int **)(iVar5 + uVar1) + 0x30))();
  iVar5 = (**(code **)(**(int **)(iVar5 + uVar1) + 0x2c))();
  if (iVar5 == iVar4) {
    if (DAT_00a623ac < 2) {
      uVar3 = 1;
    }
    else {
      closeFile();
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


