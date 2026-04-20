// Original: __copy<dice::anim::Skin::VerBlend*,dice::anim::Skin::VerBlend*>
// Cleaned: Skin::VerBlend
// Address: 0x0834E3E0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::Skin::VerBlend* std::__copy<dice::anim::Skin::VerBlend*,
   dice::anim::Skin::VerBlend*>(dice::anim::Skin::VerBlend*, dice::anim::Skin::VerBlend*,
   dice::anim::Skin::VerBlend*, std::random_access_iterator_tag) */

VerBlend *
std::__copy<dice::anim::Skin::VerBlend*,dice::anim::Skin::VerBlend*>
          (undefined4 *param_1,int param_2,VerBlend *param_3)

{
  vector *pvVar1;
  vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>> *this;
  int iVar2;
  
  for (iVar2 = (param_2 - (int)param_1 >> 3) * -0x55555555; 0 < iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    *(undefined4 *)(param_3 + 8) = param_1[2];
    pvVar1 = (vector *)(param_1 + 3);
    param_1 = param_1 + 6;
    this = (vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
            *)(param_3 + 0xc);
    param_3 = param_3 + 0x18;
    vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
    operator=(this,pvVar1);
  }
  return param_3;
}

