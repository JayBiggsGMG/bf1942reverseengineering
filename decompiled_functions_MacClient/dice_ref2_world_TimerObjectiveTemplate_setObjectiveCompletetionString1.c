/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::TimerObjectiveTemplate::setObjectiveCompletetionString1
 * Entry: 0016228c
 * Naming: semantic
 */


/* dice::ref2::world::TimerObjectiveTemplate::setObjectiveCompletetionString1(std::string const&,
   int) */

void dice::ref2::world::TimerObjectiveTemplate::setObjectiveCompletetionString1
               (string *param_1,int param_2)

{
  std::string::assign((string *)(&m_objectiveCompletetionString1 + (param_2 + -1) * 0xc),param_1);
  return;
}


