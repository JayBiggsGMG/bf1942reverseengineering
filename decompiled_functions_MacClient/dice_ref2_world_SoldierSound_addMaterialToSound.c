/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoldierSound::addMaterialToSound
 * Entry: 00060d70
 * Naming: semantic
 */


/* dice::ref2::world::SoldierSound::addMaterialToSound(unsigned int, std::string) */

void dice::ref2::world::SoldierSound::addMaterialToSound(uint param_1,string *param_2)

{
  int iVar1;
  pair *ppVar2;
  undefined4 uVar3;
  uint uStack00000018;
  
  uStack00000018 = param_1;
  iVar1 = std::string::find(param_2,"Sand",0);
  if (iVar1 == -1) {
    iVar1 = std::string::find(param_2,"Metal",0);
    if (iVar1 == -1) {
      iVar1 = std::string::find(param_2,"Wood",0);
      if (iVar1 == -1) {
        iVar1 = std::string::find(param_2,"Concrete",0);
        if (iVar1 == -1) {
          iVar1 = std::string::find(param_2,"Grass",0);
          if (iVar1 == -1) {
            iVar1 = std::string::find(param_2,"Gravel",0);
            if (iVar1 == -1) {
              iVar1 = std::string::find(param_2,"Frozen",0);
              if (iVar1 == -1) {
                iVar1 = std::string::find(param_2,"Mud",0);
                if (iVar1 == -1) {
                  iVar1 = std::string::find(param_2,"Water",0);
                  uVar3 = 0xb;
                  if (iVar1 != -1) {
                    uVar3 = 10;
                  }
                }
                else {
                  uVar3 = 7;
                }
              }
              else {
                uVar3 = 6;
              }
            }
            else {
              uVar3 = 5;
            }
          }
          else {
            uVar3 = 4;
          }
        }
        else {
          uVar3 = 3;
        }
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_int_const,dice::ref2::world::MovementSound>,std::__base_value_compare<unsigned_int,dice::ref2::world::MovementSound,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MovementSound>>>
           ::find_or_insert<unsigned_int,dice::ref2::world::MovementSound>
                     (m_triggerToSound,&stack0x00000018);
  *(undefined4 *)(ppVar2 + 4) = uVar3;
  return;
}


