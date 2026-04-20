/*
 * Program: BF1942_r.exe
 * Function: FUN_005ce867
 * Entry: 005ce867
 * Naming: address-based
 */


bool FUN_005ce867(int *param_1)

{
  int iVar1;
  char cVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int in_ECX;
  bool bVar7;
  float fVar8;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var9;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar2 = FUN_005e0a1e(param_1);
  bVar7 = false;
  if (cVar2 != '\0') {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,2);
    if ((((*(float *)(in_ECX + 0x1fc) < -0.0001) || (0.0001 < *(float *)(in_ECX + 0x1fc))) ||
        (*(float *)(in_ECX + 0x200) < -0.0001)) ||
       (((0.0001 < *(float *)(in_ECX + 0x200) || (*(float *)(in_ECX + 0x204) < -0.0001)) ||
        (0.0001 < *(float *)(in_ECX + 0x204))))) {
      p_Var9 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                      "ObjectTemplate.setMinRotation ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    if (((*(float *)(in_ECX + 0x208) < -0.0001) || (0.0001 < *(float *)(in_ECX + 0x208))) ||
       ((*(float *)(in_ECX + 0x20c) < -0.0001 ||
        (((0.0001 < *(float *)(in_ECX + 0x20c) || (*(float *)(in_ECX + 0x210) < -0.0001)) ||
         (0.0001 < *(float *)(in_ECX + 0x210))))))) {
      p_Var9 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                      "ObjectTemplate.setMaxRotation ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    if (((*(float *)(in_ECX + 0x214) < -0.0001) || (0.0001 < *(float *)(in_ECX + 0x214))) ||
       (((*(float *)(in_ECX + 0x218) < -0.0001 ||
         ((0.0001 < *(float *)(in_ECX + 0x218) || (*(float *)(in_ECX + 0x21c) < -0.0001)))) ||
        (0.0001 < *(float *)(in_ECX + 0x21c))))) {
      p_Var9 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                      "ObjectTemplate.setPivotPosition ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    if (((*(float *)(in_ECX + 0x220) != 1.0) || (*(float *)(in_ECX + 0x224) != 1.0)) ||
       (*(float *)(in_ECX + 0x228) != 1.0)) {
      p_Var9 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                      "ObjectTemplate.setMaxSpeed ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    if (((*(float *)(in_ECX + 0x22c) != 0.1) || (*(float *)(in_ECX + 0x230) != 0.1)) ||
       (*(float *)(in_ECX + 0x234) != 0.1)) {
      p_Var9 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                      "ObjectTemplate.setAcceleration ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    if (((*(float *)(in_ECX + 0x238) < -0.0001) || (0.0001 < *(float *)(in_ECX + 0x238))) ||
       ((*(float *)(in_ECX + 0x23c) < -0.0001 ||
        (((0.0001 < *(float *)(in_ECX + 0x23c) || (*(float *)(in_ECX + 0x240) < -0.0001)) ||
         (0.0001 < *(float *)(in_ECX + 0x240))))))) {
      p_Var9 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                      "ObjectTemplate.setContinousRotationSpeed ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    if (*(int *)(in_ECX + 0x244) != 0x37) {
      p_Var9 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                      "ObjectTemplate.setInputToYaw ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005ce0b1();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    if (*(int *)(in_ECX + 0x248) != 0x37) {
      p_Var9 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                      "ObjectTemplate.setInputToPitch ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005ce0b1();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    if (*(int *)(in_ECX + 0x24c) != 0x37) {
      p_Var9 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                      "ObjectTemplate.setInputToRoll ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005ce0b1();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    cVar2 = *(char *)(in_ECX + 0x250);
    if (cVar2 != '\0') {
      p_Var9 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                               "ObjectTemplate.setAutomaticReset ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,(bool)cVar2);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    cVar2 = *(char *)(in_ECX + 0x251);
    if (cVar2 != '\0') {
      p_Var9 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                               "ObjectTemplate.automaticYawStabilization ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,(bool)cVar2);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    cVar2 = *(char *)(in_ECX + 0x252);
    if (cVar2 != '\0') {
      p_Var9 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                               "ObjectTemplate.automaticPitchStabilization ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,(bool)cVar2);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    if (*(float *)(in_ECX + 600) != 0.0) {
      fVar8 = *(float *)(in_ECX + 600);
      p_Var9 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                               "ObjectTemplate.setLesserYawAtSpeed ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    cVar2 = *(char *)(in_ECX + 0x253);
    if (cVar2 != '\0') {
      p_Var9 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                               "ObjectTemplate.rememberExcessInput ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,(bool)cVar2);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_a0);
    iVar1 = *param_1;
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length(local_20);
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    uVar4 = (**(code **)(iVar1 + 0x10))(pcVar5,uVar4);
    uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length(local_20);
    bVar7 = uVar4 == uVar6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_a0);
  }
  return bVar7;
}


