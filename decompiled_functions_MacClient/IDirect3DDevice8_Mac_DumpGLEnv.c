/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::DumpGLEnv
 * Entry: 0001b4e8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::DumpGLEnv(__bool8) */

void IDirect3DDevice8_Mac::DumpGLEnv(int param_1)

{
  uint local_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [88];
  
  _glClientActiveTexture(0x84c0);
  _glActiveTexture(0x84c0);
  DumpGLTexEnv();
  _glClientActiveTexture(0x84c1);
  _glActiveTexture(0x84c1);
  DumpGLTexEnv();
  _glClientActiveTexture(0x84c0);
  _glActiveTexture(0x84c0);
  local_70 = _glIsEnabled(0xbe2);
  local_70 = local_70 & 0xff;
  if (local_70 != 0) {
    _glGetIntegerv(0xbe1,&local_70);
    _glGetIntegerv(0xbe0,&local_70);
  }
  local_70 = _glIsEnabled(0xbc0);
  local_70 = local_70 & 0xff;
  if (local_70 != 0) {
    _glGetFloatv(0xbc2,auStack_6c);
    _glGetIntegerv(0xbc1,&local_70);
  }
  if (*(int *)(param_1 + 0x6ae0) == 0) {
    _glGetFloatv(0xba6,auStack_58);
  }
  else {
    _memcpy(auStack_58,(void *)(param_1 + DAT_0097f0d0 * 0x10 + 0x6ae8),0x40);
  }
  _glGetFloatv(0xba7,auStack_58);
  local_70 = _glIsEnabled(0xb50);
  local_70 = local_70 & 0xff;
  if (local_70 != 0) {
    _glGetFloatv(0xb53,auStack_68);
  }
  return;
}


