/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice2bf2ai13BFEnvironment25getObjectsWithinRectangleERSt6vectorIjSaIjEERKNS_4ref24Vec2ESK_iu7__bool8PNS1_27IAIInformationGridPredicateE
 * Entry: 00671e3c
 * Naming: semantic
 */


void __ZNK4dice2bf2ai13BFEnvironment25getObjectsWithinRectangleERSt6vectorIjSaIjEERKNS_4ref24Vec2ESK_iu7__bool8PNS1_27IAIInformationGridPredicateE
               (int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined1 param_6,undefined8 param_7)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xe0))(param_1,0,param_6);
  (**(code **)(*piVar1 + 0x1c))(piVar1,param_3,param_4,param_2,param_7);
  piVar1 = (int *)(**(code **)(*param_1 + 0xe0))(param_1,param_5,param_6);
  (**(code **)(*piVar1 + 0x1c))(piVar1,param_3,param_4,param_2,param_7);
  return;
}


