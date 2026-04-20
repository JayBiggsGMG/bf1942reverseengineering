/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::EnumGameControllerCallback
 * Entry: 002826a8
 * Naming: semantic
 */


/* dice::ref2::io::EnumGameControllerCallback(DIDEVICEINSTANCEA const*, void*) */

bool dice::ref2::io::EnumGameControllerCallback(DIDEVICEINSTANCEA *param_1,void *param_2)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)param_2 + 0xc);
  bVar1 = *(int *)((int)param_2 + 8) != iVar2;
  if (bVar1) {
    *(int *)((int)param_2 + 0xc) = iVar2 + 1;
  }
  else {
    (**(code **)(**(int **)((int)param_2 + 4) + 0xc))
              (*(int **)((int)param_2 + 4),(longlong)(int)param_1 + 4,param_2,0);
  }
  return bVar1;
}


