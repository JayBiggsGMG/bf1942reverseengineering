/*
 * Program: BF1942_r.exe
 * Function: FUN_004e582c
 * Entry: 004e582c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e582c(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *in_ECX;
  int iVar5;
  float10 fVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  double local_c;
  
  iVar5 = param_1;
  if (9 < param_1) {
    iVar5 = 1;
  }
  FUN_004dc731(iVar5);
  FUN_004e49e2();
  if (0 < iVar5) {
    do {
      (**(code **)(*in_ECX + 0x13c))(param_2);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_004e228d();
  FUN_0051f672(param_2);
  FUN_0052044e(param_2);
  FUN_0051e9bc(param_2);
  fVar6 = (float10)FUN_00602944();
  local_c = (double)fVar6;
  param_2 = (int *)(float)(fVar6 - (float10)_DAT_00c25578);
  FUN_004e12d7((float)(fVar6 - (float10)_DAT_00c25578));
  FUN_004e1407(param_2);
  _DAT_00c25578 = local_c;
  FUN_0051fc20();
  param_2 = *(int **)in_ECX[0xc];
  if (param_2 != (int *)in_ECX[0xc]) {
    do {
      FUN_004dea60();
      thunk_FUN_00428bbf();
    } while (param_2 != (int *)in_ECX[0xc]);
  }
  puVar2 = (undefined4 *)0x0;
  if ((undefined4 *)in_ECX[0x15c] != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)in_ECX[0x15c];
  }
  if (puVar2 != (undefined4 *)in_ECX[0x15c]) {
    do {
      if (*(char *)(puVar2[2] + 0xa9) == '\0') {
        (**(code **)(in_ECX[0x51] + 0x18c))(puVar2[2]);
        puVar2 = (undefined4 *)FUN_004db58d(&param_1,puVar2);
        puVar2 = (undefined4 *)*puVar2;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"BFMultiPlayer\\GameServer.cpp");
        piVar1 = (int *)puVar2[2];
        param_2 = (int *)FUN_006018db(2,local_28,0x42a,local_44);
        pcVar7 = " is alive and is to be removed.";
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar1 + 0x18))();
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 ((int)param_2 + 0x40),"Player ");
        pbVar4 = std::operator<<(pbVar4,pbVar3);
        std::operator<<(pbVar4,pcVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        puVar2 = (undefined4 *)*puVar2;
      }
    } while (puVar2 != (undefined4 *)in_ECX[0x15c]);
  }
  return;
}


