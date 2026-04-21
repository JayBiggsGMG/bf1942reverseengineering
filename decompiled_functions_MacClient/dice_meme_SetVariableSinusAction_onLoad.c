/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableSinusAction::onLoad
 * Entry: 0050bd08
 * Naming: semantic
 */


/* dice::meme::SetVariableSinusAction::onLoad(dice::meme::System&, dice::meme::IStream&) */

void dice::meme::SetVariableSinusAction::onLoad(System *param_1,IStream *param_2)

{
  System::printf((char *)param_2,
                 "Meme: Warning: DEPRECATED, SetVariableSinusAction should be replaced with SetVariableSineAction\r\n"
                );
  Object::onLoad(param_1,param_2);
  return;
}


