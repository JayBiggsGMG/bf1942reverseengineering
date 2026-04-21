/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ScaleModifier::onKeyUp
 * Entry: 001e0c54
 * Naming: semantic
 */


/* dice::ref2::tool::ScaleModifier::onKeyUp(unsigned int, std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::ScaleModifier::onKeyUp(uint param_1,list *param_2,IRenderView *param_3)

{
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  if (param_2 == (list *)0x67) {
LAB_001e0e20:
    *(char *)(param_1 + 0x6e) =
         (char)((ulonglong)(LZCOUNT((uint)*(byte *)(param_1 + 0x6e)) << 0x20) >> 0x25);
  }
  else {
    if ((int)param_2 < 0x67) {
      if (param_2 != (list *)0x58) {
        if (0x57 < (int)param_2) {
          if (param_2 != (list *)0x63) {
            if (0x62 < (int)param_2) {
              return;
            }
            if (param_2 != (list *)0x5a) {
              if (0x59 < (int)param_2) {
                return;
              }
              goto LAB_001e0d54;
            }
            goto LAB_001e0d98;
          }
LAB_001e0de0:
          *(float *)(param_1 + 0x4c) = 1.0;
          *(float *)(param_1 + 0x50) = 1.0;
          *(float *)(param_1 + 0x54) = 1.0;
          *(undefined4 *)(param_1 + 0x3c) = 3;
          *(undefined1 *)(param_1 + 0x40) = 1;
          return;
        }
        if (param_2 != (list *)0x47) {
          if (0x46 < (int)param_2) {
            return;
          }
          if (param_2 != (list *)0x43) {
            return;
          }
          goto LAB_001e0de0;
        }
        goto LAB_001e0e20;
      }
    }
    else {
      if (param_2 == (list *)0x3f6) {
        local_44 = 0.0;
        local_40 = 1.0;
        local_3c = 0.0;
        scaleSelection((double)(*(float *)(param_1 + 0x68) * -1.0),param_1,&local_44,param_3,param_3
                       ,*(undefined1 *)(param_1 + 0x6e));
        return;
      }
      if (0x3f5 < (int)param_2) {
        if (param_2 == (list *)0x3f9) {
          local_68 = 0.0;
          local_64 = 0.0;
          local_60 = 1.0;
          scaleSelection((double)*(float *)(param_1 + 0x68),param_1,&local_68,param_3,param_3,
                         *(undefined1 *)(param_1 + 0x6e));
          return;
        }
        if ((int)param_2 < 0x3f9) {
          if ((int)param_2 < 0x3f8) {
            local_80 = 1.0;
            local_7c = 0.0;
            local_78 = 0.0;
            scaleSelection((double)*(float *)(param_1 + 0x68),param_1,&local_80,param_3,param_3,
                           *(undefined1 *)(param_1 + 0x6e));
            return;
          }
          local_74 = 1.0;
          local_70 = 0.0;
          local_6c = 0.0;
          scaleSelection((double)(*(float *)(param_1 + 0x68) * -1.0),param_1,&local_74,param_3,
                         param_3,*(undefined1 *)(param_1 + 0x6e));
          return;
        }
        if (0x3fa < (int)param_2) {
          return;
        }
        local_5c = 0.0;
        local_58 = 0.0;
        local_54 = 1.0;
        scaleSelection((double)(*(float *)(param_1 + 0x68) * -1.0),param_1,&local_5c,param_3,param_3
                       ,*(undefined1 *)(param_1 + 0x6e));
        return;
      }
      if (param_2 == (list *)0x7a) {
LAB_001e0d98:
        *(float *)(param_1 + 0x4c) = 0.0;
        *(float *)(param_1 + 0x50) = 0.0;
        *(float *)(param_1 + 0x54) = 1.0;
        *(undefined4 *)(param_1 + 0x3c) = 2;
        *(undefined1 *)(param_1 + 0x40) = 1;
        return;
      }
      if (0x79 < (int)param_2) {
        if ((int)param_2 < 0x3f5) {
          return;
        }
        local_50 = 0.0;
        local_4c = 1.0;
        local_48 = 0.0;
        scaleSelection((double)*(float *)(param_1 + 0x68),param_1,&local_50,param_3,param_3,
                       *(undefined1 *)(param_1 + 0x6e));
        return;
      }
      if (param_2 != (list *)0x78) {
        if ((int)param_2 < 0x78) {
          return;
        }
LAB_001e0d54:
        *(float *)(param_1 + 0x4c) = 0.0;
        *(float *)(param_1 + 0x50) = 1.0;
        *(float *)(param_1 + 0x54) = 0.0;
        *(undefined4 *)(param_1 + 0x3c) = 1;
        *(undefined1 *)(param_1 + 0x40) = 1;
        return;
      }
    }
    *(float *)(param_1 + 0x4c) = 1.0;
    *(float *)(param_1 + 0x50) = 0.0;
    *(float *)(param_1 + 0x54) = 0.0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)(param_1 + 0x40) = 1;
  }
  return;
}


