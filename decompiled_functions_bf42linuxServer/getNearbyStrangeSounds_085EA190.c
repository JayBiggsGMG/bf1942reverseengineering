// Original: getNearbyStrangeSounds
// Cleaned: getNearbyStrangeSounds
// Address: 0x085EA190


/* dice::bf::ai::BFEnvironment::getNearbyStrangeSounds(std::vector<unsigned int,
   std::allocator<unsigned int> >&, dice::ref2::Pos3 const&, dice::bf::ai::Bot*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getNearbyStrangeSounds
          (BFEnvironment *this,vector *param_1,Pos3 *param_2,Bot *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  piVar3 = (int *)(**(code **)(*(int *)param_3 + 0xa8))(param_3);
  iVar1 = *(int *)(param_1 + 4);
  local_18 = 0;
  if (iVar1 - *(int *)param_1 >> 2 == 0) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_1,iVar1,0,&local_18);
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::erase
              (local_14,param_1,*(int *)param_1,iVar1);
  }
  piVar4 = *(int **)*piVar3;
  if (piVar4 != (int *)*piVar3) {
    do {
      piVar2 = *(int **)(param_1 + 4);
      if (piVar2 == *(int **)(param_1 + 8)) {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_1,piVar2,piVar4 + 2,
                   piVar4);
      }
      else {
        if (piVar2 != (int *)0x0) {
          *piVar2 = piVar4[2];
        }
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*piVar3);
  }
  return;
}

