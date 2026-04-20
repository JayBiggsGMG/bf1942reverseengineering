/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vote::issueVote
 * Entry: 00403734
 * Naming: semantic
 */


/* dice::bf::Vote::issueVote(float, int, int, int, int) */

void dice::bf::Vote::issueVote(float param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 in_r7;
  undefined4 in_r8;
  double dVar1;
  double dVar2;
  
  dVar1 = (double)param_1;
  *(int *)(param_2 + 8) = param_5;
  *(undefined4 *)(param_2 + 0xc) = in_r7;
  *(int *)(param_2 + 0x30) = param_4;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(param_2 + 0x14));
  *(undefined1 *)param_2 = 1;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined1 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x3c) = in_r8;
  dVar2 = (double)ref2::io::System::getExactTime();
  *(float *)(param_2 + 4) = (float)(dVar1 + dVar2);
  return;
}


