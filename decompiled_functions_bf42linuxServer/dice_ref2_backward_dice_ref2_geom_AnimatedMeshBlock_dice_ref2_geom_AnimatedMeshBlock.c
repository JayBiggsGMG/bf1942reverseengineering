// Original: __copy_backward<dice::ref2::geom::AnimatedMeshBlock*,dice::ref2::geom::AnimatedMeshBlock*>
// Cleaned: geom::AnimatedMeshBlock
// Address: 0x0838D1D0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::AnimatedMeshBlock* std::__copy_backward<dice::ref2::geom::AnimatedMeshBlock*,
   dice::ref2::geom::AnimatedMeshBlock*>(dice::ref2::geom::AnimatedMeshBlock*,
   dice::ref2::geom::AnimatedMeshBlock*, dice::ref2::geom::AnimatedMeshBlock*,
   std::random_access_iterator_tag) */

AnimatedMeshBlock *
std::__copy_backward<dice::ref2::geom::AnimatedMeshBlock*,dice::ref2::geom::AnimatedMeshBlock*>
          (int param_1,int param_2,AnimatedMeshBlock *param_3)

{
  int iVar1;
  
  iVar1 = (param_2 - param_1 >> 2) * 0x684bda13;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    string::assign((string *)(param_3 + -0x6c));
    *(undefined4 *)(param_3 + -0x68) = *(undefined4 *)(param_2 + -0x68);
    *(undefined4 *)(param_3 + -100) = *(undefined4 *)(param_2 + -100);
    *(undefined4 *)(param_3 + -0x60) = *(undefined4 *)(param_2 + -0x60);
    *(undefined4 *)(param_3 + -0x5c) = *(undefined4 *)(param_2 + -0x5c);
    *(undefined4 *)(param_3 + -0x58) = *(undefined4 *)(param_2 + -0x58);
    *(undefined4 *)(param_3 + -0x54) = *(undefined4 *)(param_2 + -0x54);
    *(undefined4 *)(param_3 + -0x50) = *(undefined4 *)(param_2 + -0x50);
    *(undefined4 *)(param_3 + -0x4c) = *(undefined4 *)(param_2 + -0x4c);
    *(undefined4 *)(param_3 + -0x48) = *(undefined4 *)(param_2 + -0x48);
    *(undefined4 *)(param_3 + -0x44) = *(undefined4 *)(param_2 + -0x44);
    *(undefined4 *)(param_3 + -0x40) = *(undefined4 *)(param_2 + -0x40);
    *(undefined4 *)(param_3 + -0x3c) = *(undefined4 *)(param_2 + -0x3c);
    *(undefined4 *)(param_3 + -0x38) = *(undefined4 *)(param_2 + -0x38);
    vector<short,std::allocator<short>>::operator=
              ((vector<short,std::allocator<short>> *)(param_3 + -0x34),(vector *)(param_2 + -0x34))
    ;
    vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_3 + -0x28),
               (vector *)(param_2 + -0x28));
    vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_3 + -0x1c),
               (vector *)(param_2 + -0x1c));
    vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::operator=
              ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(param_3 + -0x10),
               (vector *)(param_2 + -0x10));
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = param_2 + -0x6c;
    param_3 = param_3 + -0x6c;
  }
  return param_3;
}

