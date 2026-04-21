// Original: __copy<dice::ref2::geom::AnimatedMeshBlock_const*,dice::ref2::geom::AnimatedMeshBlock*>
// Cleaned: geom::AnimatedMeshBlock
// Address: 0x0838D890


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::AnimatedMeshBlock* std::__copy<dice::ref2::geom::AnimatedMeshBlock const*,
   dice::ref2::geom::AnimatedMeshBlock*>(dice::ref2::geom::AnimatedMeshBlock const*,
   dice::ref2::geom::AnimatedMeshBlock const*, dice::ref2::geom::AnimatedMeshBlock*,
   std::random_access_iterator_tag) */

AnimatedMeshBlock *
std::__copy<dice::ref2::geom::AnimatedMeshBlock_const*,dice::ref2::geom::AnimatedMeshBlock*>
          (int param_1,int param_2,string *param_3)

{
  int iVar1;
  
  for (iVar1 = (param_2 - param_1 >> 2) * 0x684bda13; 0 < iVar1; iVar1 = iVar1 + -1) {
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
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    vector<short,std::allocator<short>>::operator=
              ((vector<short,std::allocator<short>> *)(param_3 + 0x38),(vector *)(param_1 + 0x38));
    vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_3 + 0x44),
               (vector *)(param_1 + 0x44));
    vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_3 + 0x50),
               (vector *)(param_1 + 0x50));
    vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::operator=
              ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(param_3 + 0x5c),
               (vector *)(param_1 + 0x5c));
    *(undefined4 *)(param_3 + 0x68) = *(undefined4 *)(param_1 + 0x68);
    param_1 = param_1 + 0x6c;
    param_3 = param_3 + 0x6c;
  }
  return (AnimatedMeshBlock *)param_3;
}

