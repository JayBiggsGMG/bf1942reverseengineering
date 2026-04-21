/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::unread
 * Entry: 008ec150
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008ec1c4) */
/* Metrowerks::console_inputbuf<wchar_t, std::char_traits<wchar_t> >::unread(wchar_t) */

undefined8 __thiscall
Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::unread
          (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *this,wchar_t param_1)

{
  byte bVar2;
  int iVar1;
  uint unaff_r29;
  uint uVar3;
  char *pcVar4;
  int iStack0000001c;
  int local_30;
  undefined1 auStack_2c [4];
  char local_28 [12];
  undefined1 auStack_1c [28];
  
  iStack0000001c = (int)param_1;
  bVar2 = (**(code **)(**(int **)(this + 0x2c) + 8))
                    (*(int **)(this + 0x2c),(longlong)(int)this + 0x28,&stack0x0000001c,
                     &stack0x00000020,auStack_2c,local_28,auStack_1c,&local_30);
  if (bVar2 == 3) {
    unaff_r29 = 4;
    _memcpy(local_28,&stack0x0000001c,4);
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


