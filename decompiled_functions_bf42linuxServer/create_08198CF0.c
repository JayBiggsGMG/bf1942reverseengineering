// Original: create
// Cleaned: create
// Address: 0x08198CF0


/* dice::ref2::world::ObjectPriorityCalculator::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::world::ObjectPriorityCalculator::create(uint param_1,IBase *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == (IBase *)0x0) {
    piVar2 = operator_new(8);
    *piVar2 = (int)&PTR_addRef_086ce060;
    piVar2[1] = 1;
    iVar1 = (*(code *)PTR_queryInterface_086ce068)(piVar2,param_1);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

