/*
 * Program: Battlefield 1942
 * Function: std::make_pair<std::string,dice::bf::ai::BotMoralAdmin*>
 * Entry: 008e7600
 * Naming: semantic
 */


/* std::pair<std::string, dice::bf::ai::BotMoralAdmin*> std::make_pair<std::string,
   dice::bf::ai::BotMoralAdmin*>(dice::bf::ai::BotMoralAdmin*, std::pair<std::string,
   dice::bf::ai::BotMoralAdmin*>) */

void std::make_pair<std::string,dice::bf::ai::BotMoralAdmin*>
               (string *param_1,string *param_2,undefined4 param_3)

{
  string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}


