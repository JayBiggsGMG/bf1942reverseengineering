// Original: __copy_backward<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*>
// Cleaned: ref2::Vec3
// Address: 0x083D0AF0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >*
   std::__copy_backward<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >*,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >*>(std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*, std::random_access_iterator_tag) */

vector * std::
         __copy_backward<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*>
                   (int param_1,vector *param_2,vector *param_3)

{
  int iVar1;
  
  for (iVar1 = ((int)param_2 - param_1 >> 2) * -0x55555555; 0 < iVar1; iVar1 = iVar1 + -1) {
    param_2 = param_2 + -0xc;
    param_3 = param_3 + -0xc;
    vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)param_3,param_2);
  }
  return param_3;
}

