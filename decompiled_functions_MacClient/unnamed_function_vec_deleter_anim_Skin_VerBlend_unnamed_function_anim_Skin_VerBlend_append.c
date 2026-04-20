/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::append
 * Entry: 00885300
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend>
   >::append(unsigned long, dice::anim::Skin::VerBlend const&, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::
     append(int *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_2c;
  
  if ((uint)param_1[2] < (uint)(param_1[1] + param_2)) {
    append_realloc();
  }
  else {
    puVar4 = (undefined4 *)(*param_1 + param_1[1] * 0x18);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      if (puVar4 != (undefined4 *)0x0) {
        uVar1 = param_3[4];
        *puVar4 = *param_3;
        uVar2 = param_3[2];
        puVar4[1] = param_3[1];
        uVar3 = param_3[3];
        puVar4[2] = uVar2;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        local_2c = local_2c & 0xffffff;
        __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
        ::init<dice::anim::Skin::BoneInfluense_const*>
                  (puVar4 + 3,(ulonglong)uVar3,(ulonglong)uVar3 + (ulonglong)uVar1 * 0x12,local_2c);
      }
      puVar4 = puVar4 + 6;
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


