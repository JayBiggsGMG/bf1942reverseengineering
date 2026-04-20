// Original: __uninitialized_fill_n_aux<dice::bf::ai::spawnChoice*,unsigned_int,dice::bf::ai::spawnChoice>
// Cleaned: ai::spawnChoice
// Address: 0x086535B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::spawnChoice* std::__uninitialized_fill_n_aux<dice::bf::ai::spawnChoice*, unsigned
   int, dice::bf::ai::spawnChoice>(dice::bf::ai::spawnChoice*, unsigned int,
   dice::bf::ai::spawnChoice const&, __false_type) */

spawnChoice *
std::__uninitialized_fill_n_aux<dice::bf::ai::spawnChoice*,unsigned_int,dice::bf::ai::spawnChoice>
          (spawnChoice *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (spawnChoice *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)(param_1 + 8) = param_3[2];
    }
    param_1 = param_1 + 0xc;
  }
  return param_1;
}

