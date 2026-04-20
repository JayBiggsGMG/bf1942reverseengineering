/*
 * Program: Battlefield 1942
 * Function: dice::meme::BlendFuncEffect::onStream
 * Entry: 00512534
 * Naming: semantic
 */


/* dice::meme::BlendFuncEffect::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BlendFuncEffect::onStream(BlendFuncEffect *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_2 + 0x60))
                      (param_2,(longlong)(int)this + 4,nextBlendFuncIndex,PaintData::blendFuncName,
                       "Source blend func");
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)param_2 + 0x60))
                        (param_2,(longlong)(int)this + 8,nextBlendFuncIndex,PaintData::blendFuncName
                         ,"Destination blend func");
    }
  }
  return uVar1;
}


