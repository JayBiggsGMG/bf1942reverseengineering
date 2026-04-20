// Original: operator<<
// Cleaned: operator
// Address: 0x0848C1E0


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> > const&) */

ostream * dice::bf::ai::operator<<(ostream *param_1,list *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = **(int **)param_2;
  iVar1 = *(int *)param_2;
  while (iVar2 != iVar1) {
    ref2::operator<<(param_1,(BaseVector2 *)(iVar2 + 8));
    iVar1 = *(int *)param_2;
    if (iVar2 != iVar1) {
      std::operator<<(param_1,",");
      iVar1 = *(int *)param_2;
    }
  }
  return param_1;
}

