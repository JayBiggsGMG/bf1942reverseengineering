/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::insert
 * Entry: 00892958
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::CustomGame, std::allocator<dice::bf::CustomGame>
   >::insert(std::__list_deleter<dice::bf::CustomGame, std::allocator<dice::bf::CustomGame>
   >::generic_iterator<(__bool8)0>, dice::bf::CustomGame const&) */

void std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::insert
               (undefined4 *param_1,int *param_2,undefined4 *param_3,string *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  longlong lVar4;
  uint local_30;
  int *piVar5;
  
  piVar5 = operator_new(0x60);
  lVar4 = (longlong)(int)piVar5;
  if (lVar4 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (lVar4 + 8 != 0) {
    string::string((string *)(lVar4 + 8),param_4);
    string::string((string *)(piVar5 + 5),param_4 + 0xc);
    string::string((string *)(piVar5 + 8),param_4 + 0x18);
    string::string((string *)(piVar5 + 0xb),param_4 + 0x24);
    string::string((string *)(piVar5 + 0xe),param_4 + 0x30);
    string::string((string *)(piVar5 + 0x11),param_4 + 0x3c);
    uVar1 = *(uint *)(param_4 + 0x4c);
    piVar5[0x14] = 0;
    uVar2 = *(uint *)(param_4 + 0x48);
    piVar5[0x15] = 0;
    piVar5[0x16] = 0;
    local_30 = (uint)local_30._1_3_;
    __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
              (lVar4 + 0x50,(ulonglong)uVar2,(ulonglong)uVar2 + (ulonglong)uVar1 * 0xc,local_30);
    piVar5[0x17] = *(int *)(param_4 + 0x54);
  }
  piVar3 = (int *)*param_3;
  *(int **)(*piVar3 + 4) = piVar5;
  *piVar5 = *piVar3;
  *piVar3 = (int)piVar5;
  piVar5[1] = (int)piVar3;
  *param_2 = *param_2 + 1;
  *param_1 = piVar5;
  return;
}


