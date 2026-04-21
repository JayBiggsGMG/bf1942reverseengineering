/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableSinusAction::onCreate
 * Entry: 0050bcb0
 * Naming: semantic
 */


/* dice::meme::SetVariableSinusAction::onCreate(dice::meme::System&) */

void __thiscall
dice::meme::SetVariableSinusAction::onCreate(SetVariableSinusAction *this,System *param_1)

{
  System::printf((char *)param_1,
                 "Meme: Warning: DEPRECATED, SetVariableSinusAction should be replaced with SetVariableSineAction\r\n"
                );
  Object::onCreate((System *)this);
  return;
}


