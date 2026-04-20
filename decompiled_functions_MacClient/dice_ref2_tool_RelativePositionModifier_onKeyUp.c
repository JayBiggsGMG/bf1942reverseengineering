/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativePositionModifier::onKeyUp
 * Entry: 001e9764
 * Naming: semantic
 */


/* dice::ref2::tool::RelativePositionModifier::onKeyUp(unsigned int,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::RelativePositionModifier::onKeyUp
               (uint param_1,list *param_2,IRenderView *param_3)

{
  if (*(int *)param_3 == 0) {
    return;
  }
  (**(code **)(**(int **)(*(int *)(param_3 + 8) + 8) + 0x38))();
  if (param_2 == (list *)0x63) {
LAB_001e9920:
    *(undefined4 *)(param_1 + 0x48) = 3;
    *(undefined1 *)(param_1 + 0x4d) = 1;
  }
  else {
    if ((int)param_2 < 99) {
      if (param_2 == (list *)0x43) goto LAB_001e9920;
      if ((int)param_2 < 0x43) {
        if (param_2 == (list *)0x2c) {
          return;
        }
        if (0x2b < (int)param_2) {
          if (0x2d < (int)param_2) {
            return;
          }
          if (*(int *)(param_1 + 0x6c) == 0) {
            return;
          }
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
          return;
        }
        if ((int)param_2 < 0x2b) {
          return;
        }
        if (*(int *)(param_1 + 0x7c) - 1U <= *(uint *)(param_1 + 0x6c)) {
          return;
        }
        *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) + 1;
        return;
      }
      if (param_2 == (list *)0x59) goto LAB_001e9894;
      if (0x58 < (int)param_2) {
        if (0x5a < (int)param_2) {
          return;
        }
        goto LAB_001e98d8;
      }
      if ((int)param_2 < 0x58) {
        return;
      }
    }
    else if (param_2 != (list *)0x78) {
      if ((int)param_2 < 0x78) {
        if (param_2 == (list *)0x6f) {
          if (*(char *)(param_1 + 0x4c) != '\0') {
            moveSelection((Vec3 *)param_1,1.0,(list *)(param_1 + 0x50));
            return;
          }
        }
        else {
          if (0x6e < (int)param_2) {
            return;
          }
          if (param_2 != (list *)0x6c) {
            return;
          }
        }
        if (*(char *)(param_1 + 0x4c) == '\0') {
          return;
        }
        moveSelection((Vec3 *)param_1,-1.0,(list *)(param_1 + 0x50));
        return;
      }
      if (param_2 == (list *)0x7a) {
LAB_001e98d8:
        *(float *)(param_1 + 0x50) = 0.0;
        *(float *)(param_1 + 0x54) = 0.0;
        *(float *)(param_1 + 0x58) = 1.0;
        *(undefined4 *)(param_1 + 0x48) = 2;
        *(undefined1 *)(param_1 + 0x4c) = 1;
        return;
      }
      if (0x79 < (int)param_2) {
        return;
      }
LAB_001e9894:
      *(float *)(param_1 + 0x50) = 0.0;
      *(float *)(param_1 + 0x54) = 1.0;
      *(float *)(param_1 + 0x58) = 0.0;
      *(undefined4 *)(param_1 + 0x48) = 1;
      *(undefined1 *)(param_1 + 0x4c) = 1;
      return;
    }
    *(float *)(param_1 + 0x50) = 1.0;
    *(float *)(param_1 + 0x54) = 0.0;
    *(float *)(param_1 + 0x58) = 0.0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x4c) = 1;
  }
  return;
}


