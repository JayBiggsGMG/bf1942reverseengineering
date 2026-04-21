// Original: create
// Cleaned: create
// Address: 0x0842FA30


/* dice::ref2::io::FlatArchiveHandler::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::io::FlatArchiveHandler::create(uint param_1,IBase *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == (IBase *)0x0) {
    piVar2 = operator_new(8);
    *piVar2 = (int)&PTR_addRef_086f97e8;
    piVar2[1] = 1;
    iVar1 = (*(code *)PTR_queryInterface_086f97f0)(piVar2,param_1);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

