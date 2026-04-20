/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::io::ZipArchive::Entry,std::allocator<dice::ref2::io::ZipArchive::Entry>>::insert
 * Entry: 00852710
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::io::ZipArchive::Entry,
   std::allocator<dice::ref2::io::ZipArchive::Entry>
   >::insert(std::__list_deleter<dice::ref2::io::ZipArchive::Entry,
   std::allocator<dice::ref2::io::ZipArchive::Entry> >::generic_iterator<(__bool8)0>,
   dice::ref2::io::ZipArchive::Entry const&) */

void std::
     __list_deleter<dice::ref2::io::ZipArchive::Entry,std::allocator<dice::ref2::io::ZipArchive::Entry>>
     ::insert(undefined4 *param_1,int *param_2,undefined4 *param_3,string *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  longlong lVar6;
  
  piVar5 = operator_new(0x40);
  if ((longlong)(int)piVar5 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  lVar6 = (longlong)(int)piVar5 + 8;
  if (lVar6 != 0) {
    string::string((string *)lVar6,param_4);
    iVar2 = *(int *)(param_4 + 0x10);
    piVar5[5] = *(int *)(param_4 + 0xc);
    iVar3 = *(int *)(param_4 + 0x14);
    piVar5[6] = iVar2;
    iVar2 = *(int *)(param_4 + 0x18);
    piVar5[7] = iVar3;
    iVar3 = *(int *)(param_4 + 0x1c);
    piVar5[8] = iVar2;
    iVar2 = *(int *)(param_4 + 0x20);
    piVar5[9] = iVar3;
    iVar3 = *(int *)(param_4 + 0x24);
    piVar5[10] = iVar2;
    iVar2 = *(int *)(param_4 + 0x28);
    piVar5[0xb] = iVar3;
    iVar3 = *(int *)(param_4 + 0x2c);
    piVar5[0xc] = iVar2;
    iVar2 = *(int *)(param_4 + 0x30);
    piVar5[0xd] = iVar3;
    uVar1 = *(undefined2 *)(param_4 + 0x34);
    piVar5[0xe] = iVar2;
    *(undefined2 *)(piVar5 + 0xf) = uVar1;
  }
  piVar4 = (int *)*param_3;
  *(int **)(*piVar4 + 4) = piVar5;
  *piVar5 = *piVar4;
  *piVar4 = (int)piVar5;
  piVar5[1] = (int)piVar4;
  *param_2 = *param_2 + 1;
  *param_1 = piVar5;
  return;
}


