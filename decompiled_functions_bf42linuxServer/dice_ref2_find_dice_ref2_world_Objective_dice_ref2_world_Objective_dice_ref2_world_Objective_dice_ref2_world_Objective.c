// Original: find<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>>,dice::ref2::world::Objective*>
// Cleaned: world::Objective
// Address: 0x08319680


/* __gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >
   std::find<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >,
   dice::ref2::world::Objective*>(__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >,
   dice::ref2::world::Objective* const&, std::random_access_iterator_tag) */

int * std::
      find<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>>,dice::ref2::world::Objective*>
                (int *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_3 - (int)param_2 >> 4;
  if (0 < iVar3) {
    iVar1 = *param_4;
    do {
      piVar2 = param_2;
      if ((((*param_2 == iVar1) || (piVar2 = param_2 + 1, param_2[1] == iVar1)) ||
          (piVar2 = param_2 + 2, param_2[2] == iVar1)) ||
         (piVar2 = param_2 + 3, param_2[3] == iVar1)) goto LAB_08319705;
      iVar3 = iVar3 + -1;
      param_2 = param_2 + 4;
    } while (0 < iVar3);
  }
  iVar3 = param_3 - (int)param_2 >> 2;
  if (iVar3 == 1) {
    iVar3 = *param_4;
  }
  else {
    if (iVar3 < 2) goto LAB_083196e0;
    if (iVar3 == 2) {
      iVar3 = *param_4;
    }
    else {
      if (iVar3 != 3) goto LAB_083196e0;
      iVar3 = *param_4;
      piVar2 = param_2;
      if (*param_2 == iVar3) goto LAB_08319705;
      param_2 = param_2 + 1;
    }
    piVar2 = param_2;
    if (*param_2 == iVar3) goto LAB_08319705;
    param_2 = param_2 + 1;
  }
  piVar2 = param_2;
  if (*param_2 == iVar3) {
LAB_08319705:
    *param_1 = (int)piVar2;
    return param_1;
  }
LAB_083196e0:
  *param_1 = param_3;
  return param_1;
}

