/*
 * Program: Battlefield 1942
 * Function: XFSRefCreateFile
 * Entry: 00009b2c
 * Naming: semantic
 */


/* XFSRefCreateFile(XFSRef const*, FSRef*, int) */

void XFSRefCreateFile(XFSRef *param_1,FSRef *param_2,int param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  ulong local_1b0;
  ulong local_1ac;
  undefined1 auStack_1a8 [66];
  undefined2 local_166;
  ulong local_160;
  ulong local_15c;
  undefined2 local_158;
  undefined2 local_156;
  undefined2 local_154;
  undefined2 local_152;
  char acStack_118 [280];
  
  uVar2 = 0x800;
  local_1b0 = 0;
  local_1ac = 0;
  XFSRefGetFilename(param_1,acStack_118,0x100);
  pcVar1 = _strrchr(acStack_118,0x2e);
  if (pcVar1 != (char *)0x0) {
    ASL::MapExtensionToCreatorAndType(pcVar1,&local_1b0,&local_1ac);
  }
  local_160 = local_1ac;
  local_15c = local_1b0;
  local_158 = 0;
  local_156 = 0;
  local_154 = 0;
  local_152 = 0;
  if (param_3 != 0) {
    local_166 = (undefined2)param_3;
    uVar2 = 0xc00;
  }
  _FSCreateFileUnicode
            ((longlong)(int)param_1,*(undefined2 *)(param_1 + 0x50),(longlong)(int)param_1 + 0x52,
             uVar2,auStack_1a8,param_2,0);
  return;
}


