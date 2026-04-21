// Original: fill_n<dice::bf::ai::SearchNode**,unsigned_int,dice::bf::ai::SearchNode*>
// Cleaned: ai::SearchNode
// Address: 0x085F88D0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::SearchNode** std::fill_n<dice::bf::ai::SearchNode**, unsigned int,
   dice::bf::ai::SearchNode*>(dice::bf::ai::SearchNode**, unsigned int, dice::bf::ai::SearchNode*
   const&) */

SearchNode **
std::fill_n<dice::bf::ai::SearchNode**,unsigned_int,dice::bf::ai::SearchNode*>
          (SearchNode **param_1,uint param_2,SearchNode **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

