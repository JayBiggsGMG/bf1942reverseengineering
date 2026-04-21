/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::getATIVersion
 * Entry: 00232ea4
 * Naming: semantic
 */


/* dice::ref2::rend::getATIVersion() */

undefined8 dice::ref2::rend::getATIVersion(void)

{
  undefined8 uVar1;
  int *piVar2;
  int *local_430;
  _D3DADAPTER_IDENTIFIER8 a_Stack_42c [1068];
  
  if (rendererPCDX8 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*rendererPCDX8 + 0x1c4))();
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      (**(code **)(*piVar2 + 0x18))(piVar2,&local_430);
      (**(code **)(*local_430 + 0x14))(local_430,0,0,a_Stack_42c);
      (**(code **)(*local_430 + 8))();
      uVar1 = getATIVersion(a_Stack_42c);
    }
  }
  return uVar1;
}


