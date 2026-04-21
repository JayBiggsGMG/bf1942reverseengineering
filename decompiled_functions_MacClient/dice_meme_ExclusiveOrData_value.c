/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExclusiveOrData::value
 * Entry: 00510008
 * Naming: semantic
 */


/* dice::meme::ExclusiveOrData::value(dice::meme::System&) */

undefined8 __thiscall dice::meme::ExclusiveOrData::value(ExclusiveOrData *this,System *param_1)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  
  if ((*(int *)(this + 8) == 0) || (*(int **)(this + 0xc) == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
    dVar3 = (double)(**(code **)(**(int **)(this + 8) + 0x50))(*(int **)(this + 8),param_1);
    uVar1 = 0;
    if ((((uint)(byte)((dVar3 == 0.0) << 1) << 0x1c) >> 0x1d ^ 1) !=
        (((uint)(byte)((dVar2 == 0.0) << 1) << 0x1c) >> 0x1d ^ 1)) {
      uVar1 = 0x3ff0000000000000;
    }
  }
  return uVar1;
}


