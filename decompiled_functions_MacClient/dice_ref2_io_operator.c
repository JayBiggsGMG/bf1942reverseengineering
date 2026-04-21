/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::operator<
 * Entry: 002752c8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00275368) */
/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::io::ResourceInfo const&,
   dice::ref2::io::ResourceInfo const&) */

uint dice::ref2::io::operator<(ResourceInfo *param_1,ResourceInfo *param_2)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x18) == 0) && (*(int *)(param_2 + 0x18) == 1)) {
    uVar1 = 1;
  }
  else if ((*(int *)(param_2 + 0x18) == 0) && (*(int *)(param_1 + 0x18) == 1)) {
    uVar1 = 0;
  }
  else if (*(float *)(param_2 + 0x10) == 0.0) {
    if (*(float *)(param_1 + 0x10) == 0.0) {
      uVar1 = (*(uint *)(param_2 + 0x14) <<
              (int)LZCOUNT(*(uint *)(param_2 + 0x14) ^ *(uint *)(param_1 + 0x14))) >> 0x1f;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (*(float *)(param_1 + 0x10) == 0.0) {
    uVar1 = 0;
  }
  else if (*(uint *)(param_1 + 0x14) < *(uint *)(param_2 + 0x14)) {
    uVar1 = 1;
  }
  else if ((*(uint *)(param_1 + 0x14) != *(uint *)(param_2 + 0x14)) ||
          (*(float *)(param_2 + 0x10) <= *(float *)(param_1 + 0x10))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


