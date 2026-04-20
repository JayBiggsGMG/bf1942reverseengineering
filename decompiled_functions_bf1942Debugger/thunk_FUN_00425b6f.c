/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00425b6f
 * Entry: 004051ff
 * Naming: address-based
 */


void thunk_FUN_00425b6f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1,int *param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  float10 fVar6;
  char *pcVar7;
  double dVar8;
  char *pcVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_e4 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  undefined4 uStack_10;
  double dStack_c;
  
  if (*in_ECX == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_48,"BFMainNewRend\\EventLogger.cpp");
    iVar1 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "beginEvent with no file opened");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  }
  else {
    fVar6 = (float10)FUN_00602944();
    dStack_c = (double)fVar6;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec,3)
    ;
    pcVar9 = "\">";
    pcVar7 = "\" timestamp=\"";
    dVar8 = dStack_c;
    p_Var10 = endl_exref;
    pbVar2 = std::operator<<(abStack_e4,"<bf:event name=\"");
    pbVar2 = std::operator<<(pbVar2,param_1);
    pbVar2 = std::operator<<(pbVar2,pcVar7);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,dVar8);
    pbVar2 = std::operator<<(pbVar2,pcVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (abStack_ec);
    thunk_FUN_00424804(abStack_64);
    if (param_2 != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,"player_id");
      uVar3 = (**(code **)(*param_2 + 0x44))();
      thunk_FUN_00424f53(abStack_2c,uVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      piVar4 = (int *)(**(code **)(*param_2 + 0x38))();
      if (piVar4 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_48,"(unknown)");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_2c,"player_location");
        thunk_FUN_00424e06(abStack_2c,abStack_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
        this = abStack_48;
      }
      else {
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x34))();
        uStack_10 = *puVar5;
        dStack_c = *(double *)(puVar5 + 1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_2c,"player_location");
        thunk_FUN_0042509d(abStack_2c,&uStack_10);
        this = abStack_2c;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_ec);
  }
  return;
}


