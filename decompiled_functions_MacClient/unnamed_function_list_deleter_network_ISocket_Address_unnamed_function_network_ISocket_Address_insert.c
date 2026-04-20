/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::network::ISocket::Address,std::allocator<dice::network::ISocket::Address>>::insert
 * Entry: 00846f60
 * Naming: semantic
 */


/* std::__list_deleter<dice::network::ISocket::Address,
   std::allocator<dice::network::ISocket::Address>
   >::insert(std::__list_deleter<dice::network::ISocket::Address,
   std::allocator<dice::network::ISocket::Address> >::generic_iterator<(__bool8)0>,
   dice::network::ISocket::Address const&) */

void std::
     __list_deleter<dice::network::ISocket::Address,std::allocator<dice::network::ISocket::Address>>
     ::insert(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  piVar3 = operator_new(0x1c);
  if (piVar3 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar3 + 2 != (int *)0x0) {
    uVar4 = param_4[1];
    *(undefined8 *)(piVar3 + 2) = *param_4;
    uVar1 = *(undefined1 *)(param_4 + 2);
    *(undefined8 *)(piVar3 + 4) = uVar4;
    *(undefined1 *)(piVar3 + 6) = uVar1;
  }
  piVar2 = (int *)*param_3;
  *(int **)(*piVar2 + 4) = piVar3;
  *piVar3 = *piVar2;
  *piVar2 = (int)piVar3;
  piVar3[1] = (int)piVar2;
  *param_2 = *param_2 + 1;
  *param_1 = piVar3;
  return;
}


