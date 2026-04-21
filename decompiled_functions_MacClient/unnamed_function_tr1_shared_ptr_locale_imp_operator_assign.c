/*
 * Program: Battlefield 1942
 * Function: std::tr1::shared_ptr<std::__locale_imp>::operator=
 * Entry: 008eedec
 * Naming: semantic
 */


/* std::tr1::shared_ptr<std::__locale_imp>::TEMPNAMEPLACEHOLDERVALUE(std::tr1::shared_ptr<std::__locale_imp>
   const&) */

shared_ptr<std::__locale_imp> * __thiscall
std::tr1::shared_ptr<std::__locale_imp>::operator=
          (shared_ptr<std::__locale_imp> *this,shared_ptr *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)param_1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  local_20 = *(undefined4 *)this;
  *(undefined4 *)this = uVar2;
  local_1c = *(undefined4 *)(this + 4);
  *(int *)(this + 4) = iVar1;
  ~shared_ptr((shared_ptr<std::__locale_imp> *)&local_20);
  return this;
}


