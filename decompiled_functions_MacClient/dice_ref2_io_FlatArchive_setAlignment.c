/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::setAlignment
 * Entry: 00289e1c
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::setAlignment(unsigned int) */

void __thiscall dice::ref2::io::FlatArchive::setAlignment(FlatArchive *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = 4;
  uVar2 = 0;
  do {
    if ((((((((uint)(1 << (uVar2 & 0x3f)) <= param_1) &&
            (uVar1 = 1 << (uVar2 + 1 & 0x3f), param_1 < uVar1)) ||
           (((uint)(1 << (uVar2 + 1 & 0x3f)) <= param_1 &&
            (uVar1 = 1 << (uVar2 + 2 & 0x3f), param_1 < uVar1)))) ||
          (((uint)(1 << (uVar2 + 2 & 0x3f)) <= param_1 &&
           (uVar1 = 1 << (uVar2 + 3 & 0x3f), param_1 < uVar1)))) ||
         (((uint)(1 << (uVar2 + 3 & 0x3f)) <= param_1 &&
          (uVar1 = 1 << (uVar2 + 4 & 0x3f), param_1 < uVar1)))) ||
        (((((uint)(1 << (uVar2 + 4 & 0x3f)) <= param_1 &&
           (uVar1 = 1 << (uVar2 + 5 & 0x3f), param_1 < uVar1)) ||
          (((uint)(1 << (uVar2 + 5 & 0x3f)) <= param_1 &&
           (uVar1 = 1 << (uVar2 + 6 & 0x3f), param_1 < uVar1)))) ||
         (((uint)(1 << (uVar2 + 6 & 0x3f)) <= param_1 &&
          (uVar1 = 1 << (uVar2 + 7 & 0x3f), param_1 < uVar1)))))) ||
       (((uint)(1 << (uVar2 + 7 & 0x3f)) <= param_1 &&
        (uVar1 = 1 << (uVar2 + 8 & 0x3f), param_1 < uVar1)))) break;
    uVar2 = uVar2 + 8;
    lVar3 = lVar3 + -1;
    uVar1 = param_1;
  } while (lVar3 != 0);
  *(uint *)(this + 0x44) = uVar1;
  return;
}


