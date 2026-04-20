/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<char,std::char_traits<char>>::unread
 * Entry: 008ec564
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008ec5d8) */
/* Metrowerks::console_inputbuf<char, std::char_traits<char> >::unread(char) */

undefined8 __thiscall
Metrowerks::console_inputbuf<char,std::char_traits<char>>::unread
          (console_inputbuf<char,std::char_traits<char>> *this,char param_1)

{
  byte bVar2;
  int iVar1;
  uint unaff_r29;
  uint uVar3;
  char *pcVar4;
  char cStack0000001f;
  int local_30;
  undefined1 auStack_2c [4];
  char local_28 [12];
  undefined1 auStack_1c [28];
  
  cStack0000001f = param_1;
  bVar2 = (**(code **)(**(int **)(this + 0x2c) + 8))
                    (*(int **)(this + 0x2c),(longlong)(int)this + 0x28,&stack0x0000001f,
                     &stack0x00000020,auStack_2c,local_28,auStack_1c,&local_30);
  if (bVar2 == 3) {
    unaff_r29 = 1;
    _memcpy(local_28,&stack0x0000001f,1);
  }
  else if (bVar2 < 3) {
    if (bVar2 != 0) {
      return 0xffffffffffffffff;
    }
    unaff_r29 = local_30 - (int)local_28;
  }
  pcVar4 = local_28;
  uVar3 = 0;
  while( true ) {
    if (unaff_r29 <= uVar3) {
      return 0;
    }
    iVar1 = _ungetc((int)*pcVar4,*(FILE **)(this + 0x24));
    if (iVar1 == -1) break;
    pcVar4 = pcVar4 + 1;
    uVar3 = uVar3 + 1;
  }
  return 0xffffffffffffffff;
}


