// Original: create
// Cleaned: create
// Address: 0x0837F000


/* dice::ref2::geom::NullTerrain::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::geom::NullTerrain::create(uint param_1,IBase *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == (IBase *)0x0) {
    piVar2 = operator_new(0x14);
    *piVar2 = (int)&PTR_addRef_086f14e8;
    piVar2[1] = (int)&PTR_addRef_086f1580;
    piVar2[2] = 1;
    piVar2[3] = 0x428c0000;
    piVar2[4] = 0;
    iVar1 = (*(code *)PTR_queryInterface_086f14f0)(piVar2,param_1);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

