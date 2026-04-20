/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ad5e4
 * Entry: 0040749b
 * Naming: address-based
 */


undefined4 thunk_FUN_004ad5e4(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 uVar6;
  undefined1 auStack_124 [8];
  undefined4 uStack_11c;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  cVar1 = thunk_FUN_004ab3b0();
  if (((cVar1 == '\0') &&
      (piVar2 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(), piVar2 != (int *)0x0)) &&
     (cVar1 = (**(code **)(*piVar2 + 0x58))(), cVar1 == '\0')) {
    iVar3 = (**(code **)(*piVar2 + 0x18))();
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_00601cbf(auStack_124,"Adding <%s> (%d) to buddylist",iVar3,param_1);
    FUN_0077e8e5();
    thunk_FUN_004ac054();
    (**(code **)(*piVar2 + 0x18))();
    thunk_FUN_004ad01c();
    thunk_FUN_004ab460();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,"BFMainNewRend\\MenuMapNode.cpp");
    uStack_11c = 0x4ad6c1;
    iVar3 = FUN_006018db();
    pcVar7 = "> to buddyList";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 0x18))();
    uStack_11c = 0x4ad6e1;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Adding <");
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    std::operator<<(pbVar5,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


