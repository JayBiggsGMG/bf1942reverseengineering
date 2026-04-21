/*
 * Program: Battlefield 1942
 * Function: FileEntry::FileEntry
 * Entry: 00025174
 * Naming: semantic
 */


/* FileEntry::FileEntry(char*, int, unsigned long, long, long, long) */

char * __thiscall
FileEntry::FileEntry
          (FileEntry *this,char *param_1,int param_2,ulong param_3,long param_4,long param_5,
          long param_6)

{
  char *pcVar1;
  
  pcVar1 = operator_new__(param_2 + 1);
  *(char **)(this + 0x10) = pcVar1;
  pcVar1 = _strcpy(pcVar1,param_1);
  *(ulong *)this = param_3;
  *(long *)(this + 4) = param_4;
  *(long *)(this + 8) = param_5;
  *(ulong *)(this + 0xc) = param_6 & ~-(param_3 >> 4 & 1);
  *(undefined4 *)(this + 0x14) = 0;
  return pcVar1;
}


