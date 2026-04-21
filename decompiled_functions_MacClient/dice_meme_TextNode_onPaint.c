/*
 * Program: Battlefield 1942
 * Function: dice::meme::TextNode::onPaint
 * Entry: 005204b0
 * Naming: semantic
 */


/* dice::meme::TextNode::onPaint(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::TextNode::onPaint
          (TextNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  if (*(Data **)(this + 0xc) != (Data *)0x0) {
    Style::paint(param_1,*(Style **)(this + 8),param_3,param_4,param_5,*(Data **)(this + 0xc),0);
  }
  return;
}


