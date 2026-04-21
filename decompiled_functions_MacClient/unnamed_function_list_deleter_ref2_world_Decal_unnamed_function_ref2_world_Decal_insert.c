/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::world::Decal,std::allocator<dice::ref2::world::Decal>>::insert
 * Entry: 008103b4
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::world::Decal, std::allocator<dice::ref2::world::Decal>
   >::insert(std::__list_deleter<dice::ref2::world::Decal, std::allocator<dice::ref2::world::Decal>
   >::generic_iterator<(__bool8)0>, dice::ref2::world::Decal const&) */

void std::__list_deleter<dice::ref2::world::Decal,std::allocator<dice::ref2::world::Decal>>::insert
               (undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  
  piVar4 = operator_new(0x70);
  if (piVar4 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar4 + 2 != (int *)0x0) {
    iVar1 = param_4[1];
    piVar4[2] = *param_4;
    iVar2 = param_4[2];
    piVar4[3] = iVar1;
    iVar1 = param_4[3];
    piVar4[4] = iVar2;
    uVar5 = *(undefined8 *)(param_4 + 4);
    piVar4[5] = iVar1;
    iVar1 = param_4[6];
    *(undefined8 *)(piVar4 + 6) = uVar5;
    iVar2 = param_4[7];
    piVar4[8] = iVar1;
    iVar1 = param_4[8];
    piVar4[9] = iVar2;
    iVar2 = param_4[9];
    piVar4[10] = iVar1;
    uVar5 = *(undefined8 *)(param_4 + 10);
    piVar4[0xb] = iVar2;
    iVar1 = param_4[0xc];
    *(undefined8 *)(piVar4 + 0xc) = uVar5;
    iVar2 = param_4[0xd];
    piVar4[0xe] = iVar1;
    iVar1 = param_4[0xe];
    piVar4[0xf] = iVar2;
    iVar2 = param_4[0xf];
    piVar4[0x10] = iVar1;
    uVar5 = *(undefined8 *)(param_4 + 0x10);
    piVar4[0x11] = iVar2;
    iVar1 = param_4[0x12];
    *(undefined8 *)(piVar4 + 0x12) = uVar5;
    iVar2 = param_4[0x13];
    piVar4[0x14] = iVar1;
    iVar1 = param_4[0x14];
    piVar4[0x15] = iVar2;
    iVar2 = param_4[0x15];
    piVar4[0x16] = iVar1;
    uVar5 = *(undefined8 *)(param_4 + 0x16);
    piVar4[0x17] = iVar2;
    iVar2 = param_4[0x18];
    *(undefined8 *)(piVar4 + 0x18) = uVar5;
    iVar1 = param_4[0x19];
    piVar4[0x1a] = iVar2;
    piVar4[0x1b] = iVar1;
  }
  piVar3 = (int *)*param_3;
  *(int **)(*piVar3 + 4) = piVar4;
  *piVar4 = *piVar3;
  *piVar3 = (int)piVar4;
  piVar4[1] = (int)piVar3;
  *param_2 = *param_2 + 1;
  *param_1 = piVar4;
  return;
}


