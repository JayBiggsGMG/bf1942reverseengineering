/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ConsoleObjectBaseImpl::execute
 * Entry: 00391154
 * Naming: semantic
 */


/* dice::ref2::ConsoleObjectBaseImpl::execute(std::string*, int) */

void dice::ref2::ConsoleObjectBaseImpl::execute(string *param_1,int param_2)

{
  longlong in_r5;
  int in_r6;
  longlong lVar1;
  int iVar2;
  
  *(int *)(param_2 + 0x1c) = in_r6;
  (**(code **)(*(int *)param_2 + 100))(param_2,1);
  iVar2 = param_2;
  for (lVar1 = 0; (int)lVar1 < in_r6; lVar1 = lVar1 + 1) {
    if (*(int *)(iVar2 + 0x78) == 0) {
      *(int *)(iVar2 + 0x20) = (int)in_r5;
    }
    else {
      (**(code **)(*(int *)param_2 + 0x54))(param_2,lVar1 + 1,in_r5);
    }
    iVar2 = iVar2 + 4;
    in_r5 = in_r5 + 0xc;
  }
  (**(code **)(*(int *)param_2 + 0x4c))(param_2);
  (**(code **)(*(int *)param_2 + 0x50))(param_1,param_2);
  return;
}


