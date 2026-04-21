/*
 * Program: Battlefield 1942
 * Function: std::__puthex<wchar_t,wchar_t*,unsigned_long>
 * Entry: 008a7e6c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wchar_t* std::__puthex<wchar_t, wchar_t*, unsigned long>(wchar_t*, std::ios_base&, wchar_t,
   unsigned long, __bool8) */

wchar_t * std::__puthex<wchar_t,wchar_t*,unsigned_long>
                    (wchar_t *param_1,ios_base *param_2,undefined4 param_3,undefined4 param_4,
                    undefined1 param_5)

{
  ctype *pcVar1;
  int iVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwStack00000018;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined1 uStack0000002b;
  undefined1 *local_120 [16];
  uint local_e0;
  locale alStack_d8 [8];
  wchar_t local_d0 [6];
  undefined1 auStack_c4 [196];
  
  iVar4 = 0;
  pwStack00000018 = param_1;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  uStack0000002b = param_5;
  local_120[0] = (undefined1 *)register0x0000000c;
  ios_base::getloc();
  local_e0 = local_e0 & 0xffffff;
  pcVar1 = __use_facet<std::ctype<wchar_t>>(alStack_d8,local_e0);
  locale::~locale(alStack_d8);
  if ((*(ushort *)(param_2 + 0x30) & 0x200) != 0) {
    (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x30);
    if ((*(ushort *)(param_2 + 0x30) & 0x4000) == 0) {
      (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x78);
    }
    else {
      (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x58);
    }
    iVar4 = 2;
  }
  iVar2 = __putdigits<wchar_t,unsigned_long>
                    (param_2,uStack00000024,auStack_c4,pcVar1,uStack0000002b);
  pwVar3 = __putnumber<wchar_t,wchar_t*>
                     (pwStack00000018,param_2,(wchar_t)uStack00000020,local_d0,iVar4,
                      (short)local_120 + L'\\',iVar2);
  return pwVar3;
}


