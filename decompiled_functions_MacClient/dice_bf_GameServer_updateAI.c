/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::updateAI
 * Entry: 003ecef8
 * Naming: semantic
 */


/* dice::bf::GameServer::updateAI(float) */

undefined8 dice::bf::GameServer::updateAI(float param_1)

{
  int *piVar1;
  char cVar2;
  double dVar3;
  
  piVar1 = ai::IAIMain::instance;
  dVar3 = (double)param_1;
  if ((ai::IAIMain::instance != (int *)0x0) &&
     (cVar2 = (**(code **)(*ai::IAIMain::instance + 0x1c))(dVar3,ai::IAIMain::instance),
     cVar2 != '\0')) {
    (**(code **)(*piVar1 + 0x24))(dVar3,piVar1);
    (**(code **)(*piVar1 + 0x28))(piVar1);
  }
  return 0;
}


