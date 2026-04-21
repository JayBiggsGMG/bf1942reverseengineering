/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 007204e0
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::vector<unsigned int,
   std::allocator<unsigned int> >&) */

istream * dice::bf::ai::operator>>(istream *param_1,vector *param_2)

{
  int iVar1;
  undefined1 auStack_20 [4];
  uint local_1c;
  uint auStack_18 [6];
  
  *(undefined4 *)(param_2 + 4) = 0;
  while( true ) {
    std::istream::operator>>(param_1,auStack_18);
    local_1c = local_1c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,auStack_18,local_1c);
    iVar1 = std::istream::peek(param_1);
    if ((iVar1 == -1) || (iVar1 = std::istream::peek(param_1), iVar1 == 0x20)) break;
    std::operator>>(param_1,auStack_20);
  }
  return param_1;
}


