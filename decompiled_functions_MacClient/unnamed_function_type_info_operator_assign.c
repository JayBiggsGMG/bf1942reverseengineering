/*
 * Program: Battlefield 1942
 * Function: std::type_info::operator==
 * Entry: 007a562c
 * Naming: semantic
 */


/* std::type_info::TEMPNAMEPLACEHOLDERVALUE(std::type_info const&) const */

undefined8 __thiscall std::type_info::operator==(type_info *this,type_info *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if ((this == param_1) ||
     (iVar1 = _strcmp(*(char **)(this + 4),*(char **)(param_1 + 4)), iVar1 == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


