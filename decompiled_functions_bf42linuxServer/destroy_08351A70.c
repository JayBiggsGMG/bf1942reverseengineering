// Original: __destroy_aux<std::_Deque_iterator<std::string,std::string&,std::string*>>
// Cleaned: destroy
// Address: 0x08351A70


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<std::_Deque_iterator<std::string, std::string&, std::string*>
   >(std::_Deque_iterator<std::string, std::string&, std::string*>,
   std::_Deque_iterator<std::string, std::string&, std::string*>, __false_type) */

void std::__destroy_aux<std::_Deque_iterator<std::string,std::string&,std::string*>>
               (int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)*param_2) {
    do {
      iVar2 = *piVar3;
      LOCK();
      piVar3 = (int *)(iVar2 + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
      }
      iVar1 = *param_1;
      *param_1 = iVar1 + 4;
      if (iVar1 + 4 == param_1[2]) {
        iVar1 = param_1[3];
        param_1[3] = iVar1 + 4;
        iVar1 = *(int *)(iVar1 + 4);
        param_1[1] = iVar1;
        *param_1 = iVar1;
        param_1[2] = iVar1 + 0x200;
      }
      piVar3 = (int *)*param_1;
    } while (piVar3 != (int *)*param_2);
  }
  return;
}

