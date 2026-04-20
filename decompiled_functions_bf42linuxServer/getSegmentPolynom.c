// Original: getSegmentPolynom
// Cleaned: getSegmentPolynom
// Address: 0x0838F3B0


/* dice::ref2::geom::BSpline::getSegmentPolynom(int, int) const */

int dice::ref2::geom::BSpline::getSegmentPolynom(int param_1,int param_2)

{
  int iVar1;
  int in_stack_0000000c;
  int in_stack_00000010;
  
  iVar1 = *(int *)(param_2 + 0x10);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)param_1,
             (vector *)(iVar1 + (in_stack_0000000c * 3 + in_stack_00000010) * 0xc));
  return param_1;
}

