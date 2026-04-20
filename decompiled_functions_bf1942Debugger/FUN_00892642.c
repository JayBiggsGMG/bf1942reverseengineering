/*
 * Program: BF1942_r.exe
 * Function: FUN_00892642
 * Entry: 00892642
 * Naming: address-based
 */


void FUN_00892642(undefined4 param_1,int param_2,char param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint uVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  undefined4 *in_ECX;
  float10 fVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined1 local_44 [4];
  int *local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"newOwner != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_20,0xe2f,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  if (in_ECX[1] != -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_currentlyOrderedSquare == -1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_3c,0xe30,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (in_ECX[3] == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_currentlyOccupiedSquare != -1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_3c,0xe31,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  in_ECX[1] = *(undefined4 *)(param_2 + 0xec);
  in_ECX[2] = *(undefined4 *)(param_2 + 0xec);
  fVar8 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  in_ECX[5] = (float)fVar8;
  uVar12 = in_ECX[3];
  FUN_007ff5c1(uVar12);
  iVar3 = FUN_00800727(uVar12);
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"position != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_3c,0xe3c,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  puVar4 = (undefined4 *)(param_4 + 0x214);
  uVar12 = *puVar4;
  if (param_3 == '\0') {
    cVar2 = FUN_008310a8(param_1,uVar12);
    if (cVar2 != '\0') goto LAB_0089290b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"worked");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\SAI.cpp");
    param_4 = *(int *)(iVar3 + 0xec);
    iVar3 = FUN_006018db(3,local_3c,0xe48,local_20);
    pcVar10 = " could not be unregistrered as an available defender in ";
  }
  else {
    cVar2 = FUN_00831074(param_1,uVar12);
    if (cVar2 != '\0') goto LAB_0089290b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"worked");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\SAI.cpp");
    param_4 = *(int *)(iVar3 + 0xec);
    iVar3 = FUN_006018db(3,local_3c,0xe43,local_20);
    pcVar10 = " could not be unregistrered as an available attacker in ";
  }
  piVar1 = (int *)*in_ECX;
  iVar13 = param_4;
  local_40 = piVar1;
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar1 + 0xe4))();
  pcVar9 = " ";
  uVar6 = (**(code **)(*piVar1 + 0xdc))();
  pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Bot ");
  pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,uVar6);
  pbVar7 = std::operator<<(pbVar7,pcVar9);
  pbVar7 = std::operator<<(pbVar7,pbVar5);
  pbVar7 = std::operator<<(pbVar7,pcVar10);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,iVar13);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_0089290b:
  param_4 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  puVar14 = &param_4;
  puVar11 = local_44;
  FUN_00830e7f(*puVar4);
  iVar3 = FUN_00619f56(puVar11,puVar14);
  if (*(char *)(iVar3 + 4) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"worked");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_3c,0xe4d,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


