// Original: inside
// Cleaned: inside
// Address: 0x08448BF0


/* dice::ref2::LocalBoundingBox::inside(dice::ref2::Frustum const*, dice::ref2::Mat4 const*,
   unsigned char) const */

undefined4 __thiscall
dice::ref2::LocalBoundingBox::inside
          (LocalBoundingBox *this,Frustum *param_1,Mat4 *param_2,uchar param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 8);
  local_2c = *(float *)(param_2 + 0x20) * fVar3 +
             *(float *)param_2 * fVar1 + *(float *)(param_2 + 0x10) * fVar2 +
             *(float *)(param_2 + 0x30);
  local_28 = *(float *)(param_2 + 4) * fVar1 + *(float *)(param_2 + 0x14) * fVar2 +
             *(float *)(param_2 + 0x24) * fVar3 + *(float *)(param_2 + 0x34);
  local_24 = fVar3 * *(float *)(param_2 + 0x28) +
             fVar1 * *(float *)(param_2 + 8) + fVar2 * *(float *)(param_2 + 0x18) +
             *(float *)(param_2 + 0x38);
  bVar4 = Frustum::getOutcode(param_1,(Vec3 *)&local_2c);
  if ((bVar4 & param_3) != 0) {
    fVar1 = *(float *)this;
    fVar2 = *(float *)(this + 4);
    fVar3 = *(float *)(this + 0x14);
    local_2c = *(float *)(param_2 + 0x20) * fVar3 +
               *(float *)param_2 * fVar1 + *(float *)(param_2 + 0x10) * fVar2 +
               *(float *)(param_2 + 0x30);
    local_28 = *(float *)(param_2 + 4) * fVar1 + *(float *)(param_2 + 0x14) * fVar2 +
               *(float *)(param_2 + 0x24) * fVar3 + *(float *)(param_2 + 0x34);
    local_24 = fVar3 * *(float *)(param_2 + 0x28) +
               fVar1 * *(float *)(param_2 + 8) + fVar2 * *(float *)(param_2 + 0x18) +
               *(float *)(param_2 + 0x38);
    bVar5 = Frustum::getOutcode(param_1,(Vec3 *)&local_2c);
    bVar4 = bVar5 & param_3 & bVar4 & param_3;
    if (bVar4 != 0) {
      fVar1 = *(float *)this;
      fVar2 = *(float *)(this + 0x10);
      fVar3 = *(float *)(this + 8);
      local_2c = *(float *)(param_2 + 0x20) * fVar3 +
                 *(float *)param_2 * fVar1 + *(float *)(param_2 + 0x10) * fVar2 +
                 *(float *)(param_2 + 0x30);
      local_28 = *(float *)(param_2 + 4) * fVar1 + *(float *)(param_2 + 0x14) * fVar2 +
                 *(float *)(param_2 + 0x24) * fVar3 + *(float *)(param_2 + 0x34);
      local_24 = fVar3 * *(float *)(param_2 + 0x28) +
                 fVar1 * *(float *)(param_2 + 8) + fVar2 * *(float *)(param_2 + 0x18) +
                 *(float *)(param_2 + 0x38);
      bVar5 = Frustum::getOutcode(param_1,(Vec3 *)&local_2c);
      bVar4 = bVar4 & bVar5 & param_3;
      if (bVar4 != 0) {
        fVar1 = *(float *)this;
        fVar2 = *(float *)(this + 0x10);
        fVar3 = *(float *)(this + 0x14);
        local_2c = *(float *)(param_2 + 0x20) * fVar3 +
                   *(float *)param_2 * fVar1 + *(float *)(param_2 + 0x10) * fVar2 +
                   *(float *)(param_2 + 0x30);
        local_28 = *(float *)(param_2 + 4) * fVar1 + *(float *)(param_2 + 0x14) * fVar2 +
                   *(float *)(param_2 + 0x24) * fVar3 + *(float *)(param_2 + 0x34);
        local_24 = fVar3 * *(float *)(param_2 + 0x28) +
                   fVar1 * *(float *)(param_2 + 8) + fVar2 * *(float *)(param_2 + 0x18) +
                   *(float *)(param_2 + 0x38);
        bVar5 = Frustum::getOutcode(param_1,(Vec3 *)&local_2c);
        bVar4 = bVar4 & bVar5 & param_3;
        if (bVar4 != 0) {
          fVar1 = *(float *)(this + 0xc);
          fVar2 = *(float *)(this + 4);
          fVar3 = *(float *)(this + 8);
          local_2c = *(float *)(param_2 + 0x20) * fVar3 +
                     *(float *)param_2 * fVar1 + *(float *)(param_2 + 0x10) * fVar2 +
                     *(float *)(param_2 + 0x30);
          local_28 = *(float *)(param_2 + 4) * fVar1 + *(float *)(param_2 + 0x14) * fVar2 +
                     *(float *)(param_2 + 0x24) * fVar3 + *(float *)(param_2 + 0x34);
          local_24 = fVar3 * *(float *)(param_2 + 0x28) +
                     fVar1 * *(float *)(param_2 + 8) + fVar2 * *(float *)(param_2 + 0x18) +
                     *(float *)(param_2 + 0x38);
          bVar5 = Frustum::getOutcode(param_1,(Vec3 *)&local_2c);
          bVar4 = bVar4 & bVar5 & param_3;
          if (bVar4 != 0) {
            fVar1 = *(float *)(this + 0xc);
            fVar2 = *(float *)(this + 4);
            fVar3 = *(float *)(this + 0x14);
            local_2c = *(float *)(param_2 + 0x20) * fVar3 +
                       *(float *)param_2 * fVar1 + *(float *)(param_2 + 0x10) * fVar2 +
                       *(float *)(param_2 + 0x30);
            local_28 = *(float *)(param_2 + 4) * fVar1 + *(float *)(param_2 + 0x14) * fVar2 +
                       *(float *)(param_2 + 0x24) * fVar3 + *(float *)(param_2 + 0x34);
            local_24 = fVar3 * *(float *)(param_2 + 0x28) +
                       fVar1 * *(float *)(param_2 + 8) + fVar2 * *(float *)(param_2 + 0x18) +
                       *(float *)(param_2 + 0x38);
            bVar5 = Frustum::getOutcode(param_1,(Vec3 *)&local_2c);
            bVar4 = bVar4 & bVar5 & param_3;
            if (bVar4 != 0) {
              fVar1 = *(float *)(this + 0xc);
              fVar2 = *(float *)(this + 0x10);
              fVar3 = *(float *)(this + 8);
              local_2c = *(float *)(param_2 + 0x20) * fVar3 +
                         *(float *)param_2 * fVar1 + *(float *)(param_2 + 0x10) * fVar2 +
                         *(float *)(param_2 + 0x30);
              local_28 = *(float *)(param_2 + 4) * fVar1 + *(float *)(param_2 + 0x14) * fVar2 +
                         *(float *)(param_2 + 0x24) * fVar3 + *(float *)(param_2 + 0x34);
              local_24 = fVar3 * *(float *)(param_2 + 0x28) +
                         fVar1 * *(float *)(param_2 + 8) + fVar2 * *(float *)(param_2 + 0x18) +
                         *(float *)(param_2 + 0x38);
              bVar5 = Frustum::getOutcode(param_1,(Vec3 *)&local_2c);
              bVar4 = bVar4 & bVar5 & param_3;
              if (bVar4 != 0) {
                fVar1 = *(float *)(this + 0xc);
                fVar2 = *(float *)(this + 0x10);
                fVar3 = *(float *)(this + 0x14);
                local_2c = *(float *)(param_2 + 0x20) * fVar3 +
                           *(float *)param_2 * fVar1 + *(float *)(param_2 + 0x10) * fVar2 +
                           *(float *)(param_2 + 0x30);
                local_28 = *(float *)(param_2 + 4) * fVar1 + *(float *)(param_2 + 0x14) * fVar2 +
                           *(float *)(param_2 + 0x24) * fVar3 + *(float *)(param_2 + 0x34);
                local_24 = fVar3 * *(float *)(param_2 + 0x28) +
                           fVar1 * *(float *)(param_2 + 8) + fVar2 * *(float *)(param_2 + 0x18) +
                           *(float *)(param_2 + 0x38);
                bVar5 = Frustum::getOutcode(param_1,(Vec3 *)&local_2c);
                if ((bVar4 & param_3 & bVar5) != 0) {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}

