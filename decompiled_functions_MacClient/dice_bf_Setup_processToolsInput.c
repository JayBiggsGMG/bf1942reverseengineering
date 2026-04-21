/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::processToolsInput
 * Entry: 005d43f4
 * Naming: semantic
 */


/* dice::bf::Setup::processToolsInput(dice::ref2::io::GameInput&, dice::ref2::io::PlayerInput&) */

void dice::bf::Setup::processToolsInput(GameInput *param_1,PlayerInput *param_2)

{
  char cVar2;
  longlong lVar1;
  PlayerInput *pPVar3;
  
  cVar2 = getConsoleOverlay((Setup *)param_1);
  if (cVar2 == '\0') {
    pPVar3 = (PlayerInput *)**(undefined4 **)(param_1 + 0x1ac);
    (**(code **)(*game + 0x24))();
    ref2::tool::ToolHandler::updateActiveToolsInput
              (*(float *)(param_1 + 0x110),(GameInput *)&ref2::tool::toolHandler,pPVar3,
               (BFPlayer *)param_2);
  }
  if (param_1[0x2c0] != (GameInput)0x0) {
    cVar2 = getConsoleOverlay((Setup *)param_1);
    if ((cVar2 == '\0') &&
       (lVar1 = (**(code **)(*game + 0x24))(game,**(undefined4 **)(param_1 + 0x1ac)), lVar1 != 0)) {
      (**(code **)(*ai::toolDebugPathfinding + 0x10))(ai::toolDebugPathfinding,lVar1);
      (**(code **)(*ai::toolDebugPathfinding + 0x18))((double)*(float *)(param_1 + 0x110));
      (**(code **)(*ai::toolDebugPathfinding + 0x1c))((double)*(float *)(param_1 + 0x110));
    }
  }
  if (param_1[0x2c1] != (GameInput)0x0) {
    cVar2 = getConsoleOverlay((Setup *)param_1);
    if ((cVar2 == '\0') &&
       (lVar1 = (**(code **)(*game + 0x24))(game,**(undefined4 **)(param_1 + 0x1ac)), lVar1 != 0)) {
      (**(code **)(*ai::toolDebugSensing + 0x10))(ai::toolDebugSensing,lVar1);
      (**(code **)(*ai::toolDebugSensing + 0x18))((double)*(float *)(param_1 + 0x110));
      (**(code **)(*ai::toolDebugSensing + 0x1c))((double)*(float *)(param_1 + 0x110));
    }
  }
  return;
}


