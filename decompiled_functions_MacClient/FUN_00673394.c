/*
 * Program: Battlefield 1942
 * Function: FUN_00673394
 * Entry: 00673394
 * Naming: address-based
 */


int * FUN_00673394(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x74))();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar1 + 8))(piVar1,0xc4e0);
    if (piVar2 != (int *)0x0) {
      dice::ref2::world::LodObject::m_forceHighestLod = 1;
      piVar1 = (int *)(**(code **)(*piVar2 + 0x28))();
      dice::ref2::world::LodObject::m_forceHighestLod = 0;
    }
  }
  return piVar1;
}


