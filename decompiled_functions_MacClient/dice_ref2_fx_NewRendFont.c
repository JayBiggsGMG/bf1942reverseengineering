/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::NewRendFont::NewRendFont
 * Entry: 00355410
 * Naming: semantic
 */


/* dice::ref2::fx::NewRendFont::NewRendFont() */

void __thiscall dice::ref2::fx::NewRendFont::NewRendFont(NewRendFont *this)

{
  int *piVar1;
  NewRendFont *pNVar2;
  string asStack_30 [12];
  string asStack_24 [36];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096e950;
  *(undefined ***)this = &PTR_addRef_00923cf8;
  *(undefined4 *)(this + 4) = 1;
  *(float *)(this + 8) = 1.0;
  pNVar2 = this + 0x18;
  *(float *)(this + 0xc) = 1.0;
  *(float *)(this + 0x10) = 0.0;
  *(undefined4 *)(this + 0x14) = 0xff000000;
  do {
    *(float *)pNVar2 = 0.0;
    *(float *)(pNVar2 + 4) = 0.0;
    pNVar2 = pNVar2 + 0xc;
  } while (pNVar2 != this + 0xc18);
  *(undefined4 *)(this + 0xc30) = 0;
  if (sVertexBlock == (int *)0x0) {
    std::string::string(asStack_30,"");
    std::string::string(asStack_24,"");
    (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_30,0,0,asStack_24);
    std::string::~string(asStack_24);
    std::string::~string(asStack_30);
    piVar1 = (int *)(**(code **)(*rend::renderer + 0x1c))(rend::renderer,2,0x444,0x1800);
    if (sVertexBlock != (int *)0x0) {
      (**(code **)(*sVertexBlock + 4))();
    }
    sVertexBlock = piVar1;
    (**(code **)(*rend::renderer + 0x18))();
  }
  else {
    (**(code **)*sVertexBlock)();
  }
  return;
}


