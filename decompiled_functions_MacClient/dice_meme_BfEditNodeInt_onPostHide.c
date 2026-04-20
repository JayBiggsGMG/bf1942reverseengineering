/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeInt::onPostHide
 * Entry: 005f2540
 * Naming: semantic
 */


/* dice::meme::BfEditNodeInt::onPostHide(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&) */

void dice::meme::BfEditNodeInt::onPostHide(System *param_1,Rectangle *param_2,Mode *param_3)

{
  if (param_1[0x6c] != (System)0x0) {
    param_1[0x6c] = (System)0x0;
    System::decreaseLockCount((System *)param_2);
  }
  Node::onPostHide(param_1,param_2,param_3);
  return;
}


