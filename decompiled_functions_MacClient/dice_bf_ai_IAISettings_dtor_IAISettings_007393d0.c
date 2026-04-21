/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IAISettings::~IAISettings
 * Entry: 007393d0
 * Naming: semantic
 */


/* dice::bf::ai::IAISettings::~IAISettings() */

void __thiscall dice::bf::ai::IAISettings::~IAISettings(IAISettings *this)

{
  *(undefined ***)this = &PTR__IAISettings_00946028;
  instance = 0;
  operator_delete(this);
  return;
}


