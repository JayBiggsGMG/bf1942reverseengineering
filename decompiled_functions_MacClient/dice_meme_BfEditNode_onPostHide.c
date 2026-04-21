/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNode::onPostHide
 * Entry: 005f1068
 * Naming: semantic
 */


/* dice::meme::BfEditNode::onPostHide(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&) */

void dice::meme::BfEditNode::onPostHide(System *param_1,Rectangle *param_2,Mode *param_3)

{
  if (param_1[0x28] != (System)0x0) {
    param_1[0x28] = (System)0x0;
    System::decreaseLockCount((System *)param_2);
  }
  Node::onPostHide(param_1,param_2,param_3);
  return;
}


