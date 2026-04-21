/*
 * Program: Battlefield 1942
 * Function: dice::bf::operator==
 * Entry: 003ca314
 * Naming: semantic
 */


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(dice::bf::SoundId const&, dice::bf::SoundId const&) */

ulonglong dice::bf::operator==(SoundId *param_1,SoundId *param_2)

{
  if (*(int *)param_1 != *(int *)param_2) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != *(int *)(param_2 + 4)) {
    return 0;
  }
  return (ulonglong)(LZCOUNT((uint)(byte)param_2[8] - (uint)(byte)param_1[8]) << 0x20) >> 0x25;
}


