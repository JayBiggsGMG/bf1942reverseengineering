/*
 * Program: Battlefield 1942
 * Function: dice::meme::CachedIStream::CachedIStream
 * Entry: 00527a2c
 * Naming: semantic
 */


/* dice::meme::CachedIStream::CachedIStream(dice::meme::IStream*) */

void __thiscall dice::meme::CachedIStream::CachedIStream(CachedIStream *this,IStream *param_1)

{
  undefined4 uVar1;
  
  ProxyIStream::ProxyIStream((ProxyIStream *)this,param_1,0);
  *(undefined ***)this = &PTR__CachedIStream_00932f30;
  uVar1 = (**(code **)(*(int *)param_1 + 0x9c))(param_1);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


