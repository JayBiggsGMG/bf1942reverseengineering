// Original: create
// Cleaned: create
// Address: 0x084440D0


/* dice::ref2::io::CacheManager::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::io::CacheManager::create(uint param_1,IBase *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == (IBase *)0x0) {
    piVar2 = operator_new(0xc);
    *piVar2 = (int)&PTR_addRef_086f9dc8;
    piVar2[1] = 1;
    piVar2[2] = 0;
    iVar1 = (*(code *)PTR_queryInterface_086f9dd0)(piVar2,param_1);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

