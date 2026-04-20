// Original: __copy<dice::ref2::geom::StandardMeshBlock_const*,dice::ref2::geom::StandardMeshBlock*>
// Cleaned: geom::StandardMeshBlock
// Address: 0x083AFBC0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::StandardMeshBlock* std::__copy<dice::ref2::geom::StandardMeshBlock const*,
   dice::ref2::geom::StandardMeshBlock*>(dice::ref2::geom::StandardMeshBlock const*,
   dice::ref2::geom::StandardMeshBlock const*, dice::ref2::geom::StandardMeshBlock*,
   std::random_access_iterator_tag) */

StandardMeshBlock *
std::__copy<dice::ref2::geom::StandardMeshBlock_const*,dice::ref2::geom::StandardMeshBlock*>
          (int param_1,int param_2,string *param_3)

{
  int iVar1;
  
  for (iVar1 = (param_2 - param_1 >> 2) * -0x3b13b13b; 0 < iVar1; iVar1 = iVar1 + -1) {
    string::assign(param_3);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x30);
    param_1 = param_1 + 0x34;
    param_3 = param_3 + 0x34;
  }
  return (StandardMeshBlock *)param_3;
}

