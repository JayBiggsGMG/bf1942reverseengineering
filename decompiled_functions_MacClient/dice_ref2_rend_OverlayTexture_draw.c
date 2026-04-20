/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::OverlayTexture::draw
 * Entry: 002497dc
 * Naming: semantic
 */


/* dice::ref2::rend::OverlayTexture::draw() */

void __thiscall dice::ref2::rend::OverlayTexture::draw(OverlayTexture *this)

{
  States::push();
  initRenderStates(this);
  initVertexBlocks();
  (**(code **)(*renderer + 0x78))(renderer,*(undefined4 *)(this + 0x18),0);
  (**(code **)(*renderer + 0x84))(renderer,4,0,0);
  States::pop();
  return;
}


