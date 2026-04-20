// Original: operator=
// Cleaned: operator
// Address: 0x080DB5E0


/* std::_Rb_tree<std::string, std::string, std::_Identity<std::string >, std::less<std::string >,
   std::allocator<std::string > >::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree<std::string, std::string,
   std::_Identity<std::string >, std::less<std::string >, std::allocator<std::string > > const&) */

_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
* __thiscall
std::
_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
::operator=(_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
            *this,_Rb_tree *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (this != (_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
               *)param_1) {
    clear(this);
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

