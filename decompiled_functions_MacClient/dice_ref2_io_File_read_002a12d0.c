/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::File::read
 * Entry: 002a12d0
 * Naming: semantic
 */


/* dice::ref2::io::File::read(std::string&, char) */

bool __thiscall dice::ref2::io::File::read(File *this,string *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char local_1020 [4128];
  
  iVar2 = 0;
  for (pcVar3 = local_1020;
      (iVar1 = (**(code **)(**(int **)this + 0xc))(*(int **)this,pcVar3,1), iVar1 == 1 &&
      (*pcVar3 != param_2)); pcVar3 = pcVar3 + 1) {
    iVar2 = iVar2 + 1;
  }
  local_1020[iVar2] = '\0';
  if (iVar2 != 0) {
    std::string::assign(param_1,local_1020);
  }
  return iVar2 != 0;
}


