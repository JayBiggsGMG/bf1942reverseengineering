/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundId::operator=
 * Entry: 003ca35c
 * Naming: semantic
 */


/* dice::bf::SoundId::TEMPNAMEPLACEHOLDERVALUE(dice::bf::SoundId const&) */

void __thiscall dice::bf::SoundId::operator=(SoundId *this,SoundId *param_1)

{
  if (this == param_1) {
    return;
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  this[8] = param_1[8];
  return;
}


