// Original: operator=
// Cleaned: operator
// Address: 0x0864BF60


/* std::_Rb_tree<int, int, std::_Identity<int>, std::less<int>, std::allocator<int>
   >::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree<int, int, std::_Identity<int>, std::less<int>,
   std::allocator<int> > const&) */

_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> * __thiscall
std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
          (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *this,
          _Rb_tree *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (this != (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)param_1) {
    if (*(int *)(this + 4) != 0) {
      _M_erase(this,*(_Rb_tree_node **)(*(int *)this + 4));
      *(int *)(*(int *)this + 8) = *(int *)this;
      *(undefined4 *)(*(int *)this + 4) = 0;
      *(int *)(*(int *)this + 0xc) = *(int *)this;
      *(undefined4 *)(this + 4) = 0;
    }
    *(undefined4 *)(this + 4) = 0;
    if (*(int *)(*(int *)param_1 + 4) == 0) {
      *(undefined4 *)(*(int *)this + 4) = 0;
      *(int *)(*(int *)this + 8) = *(int *)this;
      *(int *)(*(int *)this + 0xc) = *(int *)this;
    }
    else {
      uVar3 = _M_copy(this,*(_Rb_tree_node **)(*(int *)param_1 + 4),*(_Rb_tree_node **)this);
      *(undefined4 *)(*(int *)this + 4) = uVar3;
      iVar1 = *(int *)(*(int *)this + 4);
      for (iVar2 = *(int *)(iVar1 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
        iVar1 = iVar2;
      }
      *(int *)(*(int *)this + 8) = iVar1;
      iVar1 = *(int *)(*(int *)this + 4);
      for (iVar2 = *(int *)(iVar1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
        iVar1 = iVar2;
      }
      *(int *)(*(int *)this + 0xc) = iVar1;
      *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    }
  }
  return this;
}

