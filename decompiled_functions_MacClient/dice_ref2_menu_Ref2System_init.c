/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::init
 * Entry: 0033e27c
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::init() */

undefined8 __thiscall dice::ref2::menu::Ref2System::init(Ref2System *this)

{
  undefined8 uVar1;
  RuntimeClass *pRVar2;
  int iVar3;
  longlong lVar4;
  
  uVar1 = meme::System::init();
  (**(code **)(*(int *)this + 0x84))((longlong)(int)this,"BF1942.font");
  SmartItf<dice::ref2::rend::IRenderView,dice::ref2::rend::IID_IRenderView>::create
            ((SmartItf<dice::ref2::rend::IRenderView,dice::ref2::rend::IID_IRenderView> *)
             (this + 0x494),(uint)2.5184543e-32);
  iVar3 = 0;
  lVar4 = (longlong)(int)this + 0x39c;
  do {
    clearGameInput(this,iVar3);
    _memset((void *)lVar4,0,0x3c);
    iVar3 = iVar3 + 1;
    lVar4 = lVar4 + 0x3c;
  } while (iVar3 < 4);
  pRVar2 = (RuntimeClass *)meme::DynamicIndexPointer::absoluteClass();
  meme::Object::create((System *)this,(Object **)(this + 0x24),pRVar2);
  return uVar1;
}


