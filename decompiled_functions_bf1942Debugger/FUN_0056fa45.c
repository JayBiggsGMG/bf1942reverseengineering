/*
 * Program: BF1942_r.exe
 * Function: FUN_0056fa45
 * Entry: 0056fa45
 * Naming: address-based
 */


void FUN_0056fa45(byte param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  thunk_FUN_0042af41();
  if (*(int *)(in_ECX + 0x3f8) != 0) {
    FUN_005dd7b0();
  }
  FUN_0056ab11(0);
  if (*(int **)(in_ECX + 0x110) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x110) + 0x14))();
  }
  iVar3 = *(int *)(in_ECX + 0x4c);
  FUN_006ad236();
  if (*(int *)(param_3 + 0x14) == 0) {
    FUN_00568d46(1,*(undefined4 *)(iVar3 + 0x348));
  }
  else {
    FUN_0056a9c7(1,param_3,1);
  }
  if ((param_1 & 1) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Bip01 Pelvis");
    pbVar4 = local_20;
    FUN_006b451b(pbVar4);
    uVar1 = FUN_006b4370(pbVar4);
    FUN_006ad1cc(uVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    if ((param_1 & 0x10) == 0) {
      uVar1 = *(undefined4 *)(iVar3 + 0x344);
    }
    else {
      uVar1 = *(undefined4 *)(iVar3 + 0x34c);
    }
    FUN_00568d46(0,uVar1);
  }
  else {
    FUN_0056a9c7(0,param_2,1);
  }
  if ((*(int *)(in_ECX + 1000) != -1) &&
     (piVar2 = (int *)(**(code **)(*(int *)(in_ECX + 0x11c) + 0x14))(*(int *)(in_ECX + 1000)),
     piVar2 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(0xc49c);
    (**(code **)(*piVar2 + 0x28))();
  }
  if (((*(int *)(in_ECX + 0x50) != 0) &&
      (piVar2 = (int *)thunk_FUN_004202ba(), piVar2 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar2 + 0x34))(), *(int *)(iVar3 + 8) != 0)) {
    iVar3 = (**(code **)(*piVar2 + 0x34))();
    if (*(int **)(iVar3 + 4) == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = **(int **)(iVar3 + 4);
    }
    iVar3 = (**(code **)(**(int **)(iVar3 + 8) + 0x14))();
    FUN_0056e39a(iVar3 == 3);
  }
  return;
}


