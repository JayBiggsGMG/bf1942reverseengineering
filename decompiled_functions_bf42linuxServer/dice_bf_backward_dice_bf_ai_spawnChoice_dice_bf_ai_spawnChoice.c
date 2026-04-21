// Original: __copy_backward<dice::bf::ai::spawnChoice*,dice::bf::ai::spawnChoice*>
// Cleaned: ai::spawnChoice
// Address: 0x086536D0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::spawnChoice* std::__copy_backward<dice::bf::ai::spawnChoice*,
   dice::bf::ai::spawnChoice*>(dice::bf::ai::spawnChoice*, dice::bf::ai::spawnChoice*,
   dice::bf::ai::spawnChoice*, std::random_access_iterator_tag) */

spawnChoice *
std::__copy_backward<dice::bf::ai::spawnChoice*,dice::bf::ai::spawnChoice*>
          (int param_1,undefined4 *param_2,spawnChoice *param_3)

{
  int iVar1;
  
  iVar1 = ((int)param_2 - param_1 >> 2) * -0x55555555;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)(param_3 + -0xc) = param_2[-3];
    *(undefined4 *)(param_3 + -8) = param_2[-2];
    *(undefined4 *)(param_3 + -4) = param_2[-1];
    param_2 = param_2 + -3;
    param_3 = param_3 + -0xc;
  }
  return param_3;
}

