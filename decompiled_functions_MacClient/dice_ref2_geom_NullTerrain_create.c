/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::NullTerrain::create
 * Entry: 008789ac
 * Naming: semantic
 */


/* dice::ref2::geom::NullTerrain::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::NullTerrain::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  int *piVar2;
  
  if (param_2 == (IBase *)0x0) {
    piVar2 = operator_new(0x14);
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)&DAT_00966b88;
      *piVar2 = (int)&DAT_0096ad4c;
      piVar2[1] = (int)&DAT_00966b88;
      *piVar2 = (int)&PTR_addRef_0096e388;
      piVar2[1] = (int)&PTR_addRef_0096e420;
      piVar2[2] = 1;
      piVar2[3] = (int)70.0;
      piVar2[4] = (int)0.0;
    }
    lVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
    if (lVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


