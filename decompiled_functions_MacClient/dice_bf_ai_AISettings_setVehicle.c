/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::setVehicle
 * Entry: 007250d0
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::setVehicle(int, std::string) */

void __thiscall
dice::bf::ai::AISettings::setVehicle(AISettings *this,longlong param_2,string *param_3)

{
  ulonglong uVar1;
  __base_value_compare *p_Var2;
  ulonglong uVar3;
  int iVar4;
  uint local_20;
  uint local_1c;
  
  if (((*(int *)(this + 0xc) != -1) && (iVar4 = (int)param_2, -1 < iVar4)) &&
     (iVar4 < *(int *)(this + 0xc))) {
    p_Var2 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(this + 0x7c),param_3);
    *(int *)(p_Var2 + 0xc) = iVar4;
    uVar1 = param_2 + 1;
    local_20 = (uint)local_20._1_3_;
    uVar3 = (ulonglong)*(uint *)(this + 0x8c);
    if (uVar3 < (uVar1 & 0xffffffff)) {
      std::__vec_deleter<std::string,std::allocator<std::string>>::append
                (this + 0x88,uVar1 - uVar3,local_20);
    }
    else if ((uVar1 & 0xffffffff) < uVar3) {
      local_1c = local_1c & 0xffffff;
      std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
                (this + 0x88,uVar3 - uVar1,local_1c);
    }
    std::string::assign((string *)(*(int *)(this + 0x88) + iVar4 * 0xc),param_3);
  }
  return;
}


