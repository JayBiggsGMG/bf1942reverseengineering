/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::createObjectIStream
 * Entry: 0052fe20
 * Naming: semantic
 */


/* dice::meme::System::createObjectIStream(char const*) */

ProxyIStream * __thiscall dice::meme::System::createObjectIStream(System *this,char *param_1)

{
  undefined4 uVar1;
  ProxyIStream *this_00;
  undefined8 uVar2;
  
  if (*(int *)(this + 0x54) == 0) {
    if (*(int *)(this + 0x50) == 0) {
      this_00 = (ProxyIStream *)(**(code **)(*(int *)this + 0x60))();
    }
    else {
      this_00 = Memory::operator_new((Memory *)0x18,(ulong)param_1);
      if (this_00 != (ProxyIStream *)0x0) {
        CachedIStream::CachedIStream((CachedIStream *)this_00,*(IStream **)(this + 0x50));
      }
    }
  }
  else {
    this_00 = Memory::operator_new((Memory *)0x14,(ulong)param_1);
    if (this_00 != (ProxyIStream *)0x0) {
      uVar2 = (**(code **)(*(int *)this + 0x60))(this,param_1);
      uVar1 = *(undefined4 *)(this + 0x54);
      ProxyIStream::ProxyIStream(this_00,uVar2,1);
      *(undefined ***)this_00 = &PTR__OutputIStream_00932fe0;
      *(undefined4 *)(this_00 + 0x10) = uVar1;
    }
  }
  return this_00;
}


