// Original: insertString
// Cleaned: insertString
// Address: 0x08182080


/* dice::bf::InfoBuffer::insertString(std::string const&, bool) */

void dice::bf::InfoBuffer::insertString(string *param_1,bool param_2)

{
  int iVar1;
  string *this;
  undefined4 extraout_EDX;
  undefined3 in_stack_00000009;
  uint in_stack_fffffeb0;
  
  iVar1 = *(int *)param_1 + 4;
  if (iVar1 != *(int *)(param_1 + 4)) {
    std::__copy<std::string*,std::string*>
              (iVar1,*(int *)(param_1 + 4),*(int *)param_1,in_stack_fffffeb0 & 0xffff0000);
  }
  iVar1 = *(int *)(param_1 + 4);
  *(string **)(param_1 + 4) = (string *)(iVar1 + -4);
  std::string::~string((string *)(iVar1 + -4));
  this = *(string **)(param_1 + 4);
  if (this == *(string **)(param_1 + 8)) {
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)param_1,this,_param_2,extraout_EDX
              );
  }
  else {
    if (this != (string *)0x0) {
      std::string::string(this,_param_2);
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
  }
  return;
}

