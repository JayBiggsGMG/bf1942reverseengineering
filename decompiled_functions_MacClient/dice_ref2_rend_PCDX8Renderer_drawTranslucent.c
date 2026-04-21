/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::drawTranslucent
 * Entry: 00235168
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::drawTranslucent(dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::drawTranslucent(PCDX8Renderer *this,IRenderView *param_1)

{
  TranslucentBucketDB::drawTranslucent(*(TranslucentBucketDB **)(this + 0xfc),param_1);
  return;
}


