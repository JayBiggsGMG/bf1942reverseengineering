/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Kit::handleMessage
 * Entry: 000f3120
 * Naming: semantic
 */


/* dice::ref2::world::Kit::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::Kit::handleMessage(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x74))();
  if ((iVar1 != 0) && (iVar1 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar1 != 0)) {
    (**(code **)(*bf::game + 0x54))(bf::game,param_1);
  }
  return;
}


