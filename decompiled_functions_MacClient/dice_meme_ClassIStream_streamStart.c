/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassIStream::streamStart
 * Entry: 0052591c
 * Naming: semantic
 */


/* dice::meme::ClassIStream::streamStart(dice::meme::System&) */

undefined8 __thiscall dice::meme::ClassIStream::streamStart(ClassIStream *this,System *param_1)

{
  char cVar3;
  int iVar1;
  undefined4 uVar2;
  ClassIStream *pCVar4;
  char acStack_220 [256];
  char local_120 [288];
  
  cVar3 = ProxyIStream::streamStaticString
                    ((System *)this,(char *)param_1,(int)acStack_220,(char *)0x100);
  if (cVar3 != '\0') {
    iVar1 = Memory::stringCompare(acStack_220,fileVersion);
    if (iVar1 == 0) {
      iVar1 = 0;
      pCVar4 = this;
      while (cVar3 = ProxyIStream::streamStaticString
                               ((System *)this,(char *)param_1,(int)local_120,(char *)0x100),
            cVar3 != '\0') {
        if (local_120[0] == '\0') {
          *(undefined4 *)(this + iVar1 * 4 + 0x14) = 0;
          uVar2 = ProxyIStream::position((ProxyIStream *)this);
          *(undefined4 *)(this + 0x10) = uVar2;
          return 1;
        }
        uVar2 = Memory::stringDuplicate(local_120);
        *(undefined4 *)(pCVar4 + 0x14) = uVar2;
        pCVar4 = pCVar4 + 4;
        iVar1 = iVar1 + 1;
      }
    }
    else {
      System::printf((char *)param_1,"Meme: Error: Wrong file version(%s)\r\n",acStack_220);
    }
  }
  return 0;
}


