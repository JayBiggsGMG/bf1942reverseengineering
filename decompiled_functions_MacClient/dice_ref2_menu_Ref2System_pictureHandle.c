/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::pictureHandle
 * Entry: 0033ea9c
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::pictureHandle(char const*) */

int __thiscall dice::ref2::menu::Ref2System::pictureHandle(Ref2System *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 100);
  while( true ) {
    if (iVar2 == 0) {
      iVar2 = Texture::load(param_1,"Menu/Texture/",this[0x49c]);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(this + 100);
        *(int *)(this + 100) = iVar2;
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(this + 0x4a0);
      }
      return iVar2;
    }
    if (((ulonglong)*(byte *)(iVar2 + 0x18) << 0x20) >> 0x27 == 0) {
      iVar1 = iVar2 + 0x19;
    }
    else {
      iVar1 = *(int *)(iVar2 + 0x20);
    }
    iVar1 = _stricmp(iVar1,param_1);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 0x40);
  }
  return iVar2;
}


