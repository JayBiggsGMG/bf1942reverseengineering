// Original: __copy<std::_Deque_iterator<unsigned_short,unsigned_short_const&,unsigned_short_const*>,std::_Deque_iterator<unsigned_short,unsigned_short&,unsigned_short*>>
// Cleaned: unsigned::short
// Address: 0x0814D4C0


/* std::_Deque_iterator<unsigned short, unsigned short&, unsigned short*>
   std::__copy<std::_Deque_iterator<unsigned short, unsigned short const&, unsigned short const*>,
   std::_Deque_iterator<unsigned short, unsigned short&, unsigned short*>
   >(std::_Deque_iterator<unsigned short, unsigned short const&, unsigned short const*>,
   std::_Deque_iterator<unsigned short, unsigned short const&, unsigned short const*>,
   std::_Deque_iterator<unsigned short, unsigned short&, unsigned short*>,
   std::random_access_iterator_tag) */

int * std::
      __copy<std::_Deque_iterator<unsigned_short,unsigned_short_const&,unsigned_short_const*>,std::_Deque_iterator<unsigned_short,unsigned_short&,unsigned_short*>>
                (int *param_1,undefined2 *param_2,undefined4 param_3,undefined2 *param_4,int param_5
                ,int param_6,int param_7,undefined4 param_8,int param_9,int *param_10)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_5;
  for (iVar2 = ((int)param_4 - (int)param_2 >> 1) +
               (param_6 - param_7 >> 1) + -0x100 + (param_9 - param_5 >> 2) * 0x100; 0 < iVar2;
      iVar2 = iVar2 + -1) {
    *(undefined2 *)*param_10 = *param_2;
    param_2 = param_2 + 1;
    param_5 = iVar1;
    if (param_2 == param_4) {
      param_5 = iVar1 + 4;
      param_2 = *(undefined2 **)(iVar1 + 4);
      param_4 = param_2 + 0x100;
    }
    iVar1 = *param_10;
    *param_10 = iVar1 + 2;
    if (iVar1 + 2 == param_10[2]) {
      iVar1 = param_10[3];
      param_10[3] = iVar1 + 4;
      iVar1 = *(int *)(iVar1 + 4);
      param_10[1] = iVar1;
      *param_10 = iVar1;
      param_10[2] = iVar1 + 0x200;
    }
    iVar1 = param_5;
  }
  *param_1 = *param_10;
  param_1[1] = param_10[1];
  param_1[2] = param_10[2];
  param_1[3] = param_10[3];
  return param_1;
}

