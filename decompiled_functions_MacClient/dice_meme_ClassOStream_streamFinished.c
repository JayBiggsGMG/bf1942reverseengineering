/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassOStream::streamFinished
 * Entry: 00525e98
 * Naming: semantic
 */


/* dice::meme::ClassOStream::streamFinished(dice::meme::System&) */

ulonglong __thiscall dice::meme::ClassOStream::streamFinished(ClassOStream *this,System *param_1)

{
  char cVar4;
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  ClassOStream *pCVar5;
  
  *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x808);
  cVar4 = ProxyOStream::streamStaticString((System *)this,(char *)param_1,ClassIStream::fileVersion)
  ;
  pCVar5 = this;
  if (cVar4 == '\0') {
    uVar1 = 0;
  }
  else {
    for (; *(int *)(pCVar5 + 8) != 0; pCVar5 = pCVar5 + 4) {
      cVar4 = ProxyOStream::streamStaticString
                        ((System *)this,(char *)param_1,*(char **)(pCVar5 + 8));
      if (cVar4 == '\0') {
        return 0;
      }
    }
    cVar4 = ProxyOStream::streamStaticString((System *)this,(char *)param_1,(char *)0x0);
    if (cVar4 == '\0') {
      uVar1 = 0;
    }
    else {
      iVar3 = *(int *)(this + 0x810);
      iVar2 = (**(code **)(*(int *)(this + 0x80c) + 0x98))(this + 0x80c);
      (**(code **)(*(int *)(this + 0x80c) + 0x98))(this + 0x80c);
      iVar3 = ProxyOStream::writeBuffer(this,iVar3);
      uVar1 = (ulonglong)(LZCOUNT(iVar2 - iVar3) << 0x20) >> 0x25;
    }
  }
  return uVar1;
}


