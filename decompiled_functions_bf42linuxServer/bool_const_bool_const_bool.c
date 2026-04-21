// Original: __copy<std::_Deque_iterator<bool,bool_const&,bool_const*>,std::_Deque_iterator<bool,bool&,bool*>>
// Cleaned: const::bool
// Address: 0x08443720


/* std::_Deque_iterator<bool, bool&, bool*> std::__copy<std::_Deque_iterator<bool, bool const&, bool
   const*>, std::_Deque_iterator<bool, bool&, bool*> >(std::_Deque_iterator<bool, bool const&, bool
   const*>, std::_Deque_iterator<bool, bool const&, bool const*>, std::_Deque_iterator<bool, bool&,
   bool*>, std::random_access_iterator_tag) */

int * std::
      __copy<std::_Deque_iterator<bool,bool_const&,bool_const*>,std::_Deque_iterator<bool,bool&,bool*>>
                (int *param_1,undefined1 *param_2,undefined4 param_3,undefined1 *param_4,int param_5
                ,int param_6,int param_7,undefined4 param_8,int param_9,int *param_10)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = param_5;
  for (puVar2 = param_4 + (((param_6 - param_7) + -0x200 + (param_9 - param_5 >> 2) * 0x200) -
                          (int)param_2); 0 < (int)puVar2; puVar2 = puVar2 + -1) {
    *(undefined1 *)*param_10 = *param_2;
    param_2 = param_2 + 1;
    param_5 = iVar1;
    if (param_2 == param_4) {
      param_5 = iVar1 + 4;
      param_2 = *(undefined1 **)(iVar1 + 4);
      param_4 = param_2 + 0x200;
    }
    iVar1 = *param_10;
    *param_10 = iVar1 + 1;
    if (iVar1 + 1 == param_10[2]) {
      iVar1 = param_10[3];
      param_10[3] = iVar1 + 4;
      iVar1 = *(int *)(iVar1 + 4);
      *param_10 = iVar1;
      param_10[1] = iVar1;
      param_10[2] = *param_10 + 0x200;
    }
    iVar1 = param_5;
  }
  *param_1 = *param_10;
  param_1[1] = param_10[1];
  param_1[2] = param_10[2];
  param_1[3] = param_10[3];
  return param_1;
}

