/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTemplateEffect::controlDestination
 * Entry: 003d64fc
 * Naming: semantic
 */


/* dice::bf::SoundScriptTemplateEffect::controlDestination(dice::bf::CtrlDestParam::Type,
   std::string const&) */

undefined8 dice::bf::SoundScriptTemplateEffect::controlDestination(int param_1,int param_2)

{
  if (param_2 != 3) {
    **(int **)(param_1 + 0xc) = param_2;
    return 1;
  }
  return 1;
}


