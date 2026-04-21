/*
 * Program: Battlefield 1942
 * Function: FUN_0058606c
 * Entry: 0058606c
 * Naming: address-based
 */


undefined8 FUN_0058606c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ToolHandler::unactivateAllTools((ToolHandler *)&dice::ref2::tool::toolHandler)
    ;
  }
  return 0;
}


