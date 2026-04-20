/*
 * Program: Battlefield 1942
 * Function: std::__puthex<char,char*,unsigned_long>
 * Entry: 007f47a8
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__puthex<char, char*, unsigned long>(char*, std::ios_base&, char, unsigned long,
   __bool8) */

char * std::__puthex<char,char*,unsigned_long>
                 (char *param_1,ios_base *param_2,char param_3,undefined8 param_4,undefined1 param_5
                 )

{
  ctype *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *local_90 [16];
  uint local_50;
  char local_4c;
  undefined1 local_4b;
  locale alStack_48 [8];
  undefined1 auStack_40 [64];
  
  iVar4 = 0;
  local_90[0] = (undefined1 *)register0x0000000c;
  ios_base::getloc();
  local_50 = local_50 & 0xffffff;
  pcVar1 = __use_facet<std::ctype<char>>(alStack_48,local_50);
  locale::~locale(alStack_48);
  if ((*(ushort *)(param_2 + 0x30) & 0x200) != 0) {
    local_4c = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x30);
    if ((*(ushort *)(param_2 + 0x30) & 0x4000) == 0) {
      local_4b = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x78);
    }
    else {
      local_4b = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x58);
    }
    iVar4 = 2;
  }
  iVar2 = __putdigits<char,unsigned_long>(param_2,param_4,auStack_40,pcVar1,param_5);
  pcVar3 = __putnumber<char,char*>
                     (param_1,param_2,param_3,&local_4c,iVar4,(char)local_90 + 'P',iVar2);
  return pcVar3;
}


