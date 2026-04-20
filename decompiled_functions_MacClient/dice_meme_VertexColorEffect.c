/*
 * Program: Battlefield 1942
 * Function: dice::meme::VertexColorEffect::VertexColorEffect
 * Entry: 005133ec
 * Naming: semantic
 */


/* dice::meme::VertexColorEffect::VertexColorEffect() */

void __thiscall dice::meme::VertexColorEffect::VertexColorEffect(VertexColorEffect *this)

{
  VertexColorEffect *pVVar1;
  
  pVVar1 = this + 4;
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__Object_00933460;
  *(undefined ***)this = &PTR__Effect_0092fd00;
  *(undefined ***)this = &PTR__VertexColorEffect_0092fba0;
  do {
    *(float *)pVVar1 = 1.0;
    *(float *)(pVVar1 + 4) = 1.0;
    *(float *)(pVVar1 + 8) = 1.0;
    *(float *)(pVVar1 + 0xc) = 1.0;
    pVVar1 = pVVar1 + 0x10;
  } while (pVVar1 != this + 0x44);
  return;
}


