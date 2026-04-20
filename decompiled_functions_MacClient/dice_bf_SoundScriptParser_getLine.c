/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::getLine
 * Entry: 003d57d0
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::getLine(std::string&) */

void dice::bf::SoundScriptParser::getLine(string *param_1)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  char local_20 [4];
  undefined4 local_1c;
  
  std::string::do_replace(param_1,0,0xffffffffffffffff,0,0,local_1c);
  while( true ) {
    do {
      uVar4 = ((ulonglong)DAT_00a623ac + (ulonglong)DAT_00a623a8) - 1;
      uVar2 = (ulonglong)DAT_00a623a0 + ((uVar4 << 0x20) >> 0x27);
      piVar1 = *(int **)(*(int *)(DAT_00a623a4 +
                                 (int)((uVar2 - (longlong)
                                                (int)((uVar2 & 0xffffffff) / (ulonglong)DAT_00a62398
                                                     ) * (longlong)(int)DAT_00a62398 & 0xffffffff)
                                      << 2)) + ((uint)((uVar4 & 0xffffffff) << 2) & 0x1fc));
      iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,local_20,1);
      if (iVar3 != 1) {
        return;
      }
    } while (local_20[0] == '\r');
    if ((local_20[0] < '\r') && (local_20[0] == '\n')) break;
    std::string::operator+=(param_1,local_20[0]);
  }
  return;
}


