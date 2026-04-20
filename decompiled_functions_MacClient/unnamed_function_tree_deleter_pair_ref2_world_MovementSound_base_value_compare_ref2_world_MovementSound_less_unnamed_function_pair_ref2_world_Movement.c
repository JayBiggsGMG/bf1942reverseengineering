/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,dice::ref2::world::MovementSound>,std::__base_value_compare<unsigned_int,dice::ref2::world::MovementSound,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MovementSound>>>::find_or_insert<unsigned_int,dice::ref2::world::MovementSound>
 * Entry: 00807f8c
 * Naming: semantic
 */


/* std::pair<unsigned int const, dice::ref2::world::MovementSound>&
   std::__tree_deleter<std::pair<unsigned int const, dice::ref2::world::MovementSound>,
   std::__base_value_compare<unsigned int, dice::ref2::world::MovementSound, std::less<unsigned int>
   >, std::allocator<std::pair<unsigned int const, dice::ref2::world::MovementSound> >
   >::find_or_insert<unsigned int, dice::ref2::world::MovementSound>(unsigned int const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,dice::ref2::world::MovementSound>,std::__base_value_compare<unsigned_int,dice::ref2::world::MovementSound,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MovementSound>>>
::find_or_insert<unsigned_int,dice::ref2::world::MovementSound>
          (__tree_deleter<std::pair<unsigned_int_const,dice::ref2::world::MovementSound>,std::__base_value_compare<unsigned_int,dice::ref2::world::MovementSound,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MovementSound>>>
           *this,uint *param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  uint local_18;
  undefined4 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref25world13MovementSoundEESt20__base_value_compareIjS5_St4lessIjEESaIS6_EE9find_leafIjEEPNSM_4nodeERKT_RSQ_Ru7__bool8SV_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(uint *)(local_1c + 0xc) < *param_1)) {
    local_18 = *param_1;
    local_14 = DAT_008f5d08;
    local_1c = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref25world13MovementSoundEESt20__base_value_compareIjS5_St4lessIjEESaIS6_EE14insert_node_atEPNSM_4nodeEu7__bool8u7__bool8RKS6_
                         (this,uVar1,local_20,local_1f[0],&local_18);
  }
  return (pair *)(local_1c + 0xc);
}


