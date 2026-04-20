/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::init
 * Entry: 0072f760
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::init(int) */

void __thiscall dice::bf::ai::AIMain::init(AIMain *this,int param_1)

{
  BFEnvironment *this_00;
  
  std::string::string((string *)this,"AIMain initiated.");
  *(undefined1 *)(param_1 + 0x7c) = 1;
  this_00 = operator_new(0x50);
  if (this_00 != (BFEnvironment *)0x0) {
    BFEnvironment::BFEnvironment(this_00);
  }
  *(BFEnvironment **)(param_1 + 0x84) = this_00;
  AIRenderUtil::init();
  return;
}


