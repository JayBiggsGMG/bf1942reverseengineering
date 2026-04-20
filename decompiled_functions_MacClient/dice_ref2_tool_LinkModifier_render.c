/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::LinkModifier::render
 * Entry: 001d2d14
 * Naming: semantic
 */


/* dice::ref2::tool::LinkModifier::render(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::fx::IFont*,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::LinkModifier::render
          (LinkModifier *this,list *param_1,IFont *param_2,IRenderView *param_3)

{
  renderMarker(this,*(undefined4 *)(this + 0x10),param_3,1);
  renderMarker(this,*(undefined4 *)(this + 0xc),param_3,0);
  return;
}


