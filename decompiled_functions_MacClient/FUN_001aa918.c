/*
 * Program: Battlefield 1942
 * Function: FUN_001aa918
 * Entry: 001aa918
 * Naming: address-based
 */


void FUN_001aa918(string *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  iVar2 = (**(code **)(*dice::ref2::world::playerManager + 0x2c))();
  for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x1c))();
    std::string::append(param_1);
    std::string::append(param_1,"\n");
  }
  return;
}


