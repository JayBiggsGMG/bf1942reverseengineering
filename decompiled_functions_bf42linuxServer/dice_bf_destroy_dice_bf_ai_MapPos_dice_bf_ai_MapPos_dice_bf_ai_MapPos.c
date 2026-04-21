// Original: __destroy_aux<std::_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>>
// Cleaned: ai::MapPos
// Address: 0x0853AAF0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<std::_Deque_iterator<dice::bf::ai::MapPos, dice::bf::ai::MapPos&,
   dice::bf::ai::MapPos*> >(std::_Deque_iterator<dice::bf::ai::MapPos, dice::bf::ai::MapPos&,
   dice::bf::ai::MapPos*>, std::_Deque_iterator<dice::bf::ai::MapPos, dice::bf::ai::MapPos&,
   dice::bf::ai::MapPos*>, __false_type) */

void std::
     __destroy_aux<std::_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>>
               (int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != *param_2) {
    do {
      *param_1 = iVar1 + 0xc;
      if (iVar1 + 0xc == param_1[2]) {
        iVar1 = param_1[3];
        param_1[3] = iVar1 + 4;
        iVar1 = *(int *)(iVar1 + 4);
        param_1[1] = iVar1;
        *param_1 = iVar1;
        param_1[2] = iVar1 + 0x1f8;
      }
      iVar1 = *param_1;
    } while (iVar1 != *param_2);
  }
  return;
}

