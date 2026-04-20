// Original: find
// Cleaned: find
// Address: 0x08392FA0


/* std::_Rb_tree<dice::ref2::geom::IGeometryTemplate*,
   std::pair<dice::ref2::geom::IGeometryTemplate* const, std::string >,
   std::_Select1st<std::pair<dice::ref2::geom::IGeometryTemplate* const, std::string > >,
   std::less<dice::ref2::geom::IGeometryTemplate*>,
   std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate* const, std::string > >
   >::find(dice::ref2::geom::IGeometryTemplate* const&) const */

IGeometryTemplate **
std::
_Rb_tree<dice::ref2::geom::IGeometryTemplate*,std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>,std::_Select1st<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>,std::less<dice::ref2::geom::IGeometryTemplate*>,std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>>
::find(IGeometryTemplate **param_1)

{
  IGeometryTemplate *pIVar1;
  IGeometryTemplate *pIVar2;
  IGeometryTemplate *pIVar3;
  IGeometryTemplate *pIVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pIVar1 = (IGeometryTemplate *)*in_stack_00000008;
  pIVar4 = pIVar1;
  if (*(IGeometryTemplate **)(pIVar1 + 4) != (IGeometryTemplate *)0x0) {
    pIVar2 = *(IGeometryTemplate **)(pIVar1 + 4);
    do {
      if (*(uint *)(pIVar2 + 0x10) < *in_stack_0000000c) {
        pIVar3 = *(IGeometryTemplate **)(pIVar2 + 0xc);
      }
      else {
        pIVar3 = *(IGeometryTemplate **)(pIVar2 + 8);
        pIVar4 = pIVar2;
      }
      pIVar2 = pIVar3;
    } while (pIVar3 != (IGeometryTemplate *)0x0);
  }
  if ((pIVar4 == pIVar1) || (*in_stack_0000000c < *(uint *)(pIVar4 + 0x10))) {
    pIVar4 = pIVar1;
  }
  *param_1 = pIVar4;
  return param_1;
}

