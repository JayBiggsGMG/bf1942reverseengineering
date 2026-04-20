/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::disableGraphForTimer
 * Entry: 003a3fc8
 * Naming: semantic
 */


/* dice::ref2::Profiler::disableGraphForTimer(unsigned int) */

void __thiscall dice::ref2::Profiler::disableGraphForTimer(Profiler *this,uint param_1)

{
  SimpleLineGraphD3D *this_00;
  int iVar1;
  undefined1 local_20;
  undefined4 local_18;
  
  if (((param_1 < *(uint *)(this + 0x14cc)) &&
      (iVar1 = findTimer(this,(Timer *)this,param_1), iVar1 != 0)) && (*(int *)(iVar1 + 0x38) != 0))
  {
    local_18 = CONCAT13(local_20,local_18._1_3_);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>(&DAT_00a5e3e8,local_18);
    this_00 = *(SimpleLineGraphD3D **)(iVar1 + 0x38);
    if (this_00 != (SimpleLineGraphD3D *)0x0) {
      rend::SimpleLineGraphD3D::~SimpleLineGraphD3D(this_00);
      operator_delete(this_00);
    }
    *(undefined4 *)(iVar1 + 0x38) = 0;
  }
  return;
}


