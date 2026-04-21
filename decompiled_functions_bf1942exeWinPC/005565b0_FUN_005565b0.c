// Function: FUN_005565b0
// Address: 005565b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_005565b0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  float fVar8;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [20];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [8]
  ;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  cVar2 = FUN_00566770();
  if (cVar2 == '\0') {
    return false;
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
  if ((((*(float *)(param_1 + 0x1fc) < _DAT_008fb17c) ||
       (_DAT_008f8ba8 < *(float *)(param_1 + 0x1fc))) ||
      (*(float *)(param_1 + 0x200) < _DAT_008fb17c)) ||
     (((_DAT_008f8ba8 < *(float *)(param_1 + 0x200) || (*(float *)(param_1 + 0x204) < _DAT_008fb17c)
       ) || (_DAT_008f8ba8 < *(float *)(param_1 + 0x204))))) {
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setMinRotation ");
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x1fc));
    std::operator<<(pbVar4,cVar2);
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x200));
    std::operator<<(pbVar4,cVar2);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x204));
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,endl_exref);
  }
  if (((*(float *)(param_1 + 0x208) < _DAT_008fb17c) ||
      (_DAT_008f8ba8 < *(float *)(param_1 + 0x208))) ||
     ((*(float *)(param_1 + 0x20c) < _DAT_008fb17c ||
      (((_DAT_008f8ba8 < *(float *)(param_1 + 0x20c) ||
        (*(float *)(param_1 + 0x210) < _DAT_008fb17c)) ||
       (_DAT_008f8ba8 < *(float *)(param_1 + 0x210))))))) {
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setMaxRotation ");
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x208));
    std::operator<<(pbVar4,cVar2);
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x20c));
    std::operator<<(pbVar4,cVar2);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x210));
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,endl_exref);
  }
  if (((*(float *)(param_1 + 0x214) < _DAT_008fb17c) ||
      (_DAT_008f8ba8 < *(float *)(param_1 + 0x214))) ||
     (((*(float *)(param_1 + 0x218) < _DAT_008fb17c ||
       ((_DAT_008f8ba8 < *(float *)(param_1 + 0x218) ||
        (*(float *)(param_1 + 0x21c) < _DAT_008fb17c)))) ||
      (_DAT_008f8ba8 < *(float *)(param_1 + 0x21c))))) {
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setPivotPosition ");
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x214));
    std::operator<<(pbVar4,cVar2);
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x218));
    std::operator<<(pbVar4,cVar2);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x21c));
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,endl_exref);
  }
  if (((*(int *)(param_1 + 0x220) != 0x3f800000) || (*(int *)(param_1 + 0x224) != 0x3f800000)) ||
     (*(int *)(param_1 + 0x228) != 0x3f800000)) {
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setMaxSpeed ");
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x220));
    std::operator<<(pbVar4,cVar2);
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x224));
    std::operator<<(pbVar4,cVar2);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x228));
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,endl_exref);
  }
  if (((*(int *)(param_1 + 0x22c) != 0x3dcccccd) || (*(int *)(param_1 + 0x230) != 0x3dcccccd)) ||
     (*(int *)(param_1 + 0x234) != 0x3dcccccd)) {
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setAcceleration ");
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x22c));
    std::operator<<(pbVar4,cVar2);
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x230));
    std::operator<<(pbVar4,cVar2);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x234));
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,endl_exref);
  }
  if (((*(float *)(param_1 + 0x238) < _DAT_008fb17c) ||
      (_DAT_008f8ba8 < *(float *)(param_1 + 0x238))) ||
     ((*(float *)(param_1 + 0x23c) < _DAT_008fb17c ||
      (((_DAT_008f8ba8 < *(float *)(param_1 + 0x23c) ||
        (*(float *)(param_1 + 0x240) < _DAT_008fb17c)) ||
       (_DAT_008f8ba8 < *(float *)(param_1 + 0x240))))))) {
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setContinousRotationSpeed ");
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x238));
    std::operator<<(pbVar4,cVar2);
    cVar2 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x23c));
    std::operator<<(pbVar4,cVar2);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,*(float *)(param_1 + 0x240));
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,endl_exref);
  }
  if (*(int *)(param_1 + 0x244) != 0x37) {
    p_Var9 = endl_exref;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                    "ObjectTemplate.setInputToYaw ");
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005561d0();
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
  }
  if (*(int *)(param_1 + 0x248) != 0x37) {
    p_Var9 = endl_exref;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                    "ObjectTemplate.setInputToPitch ");
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005561d0();
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
  }
  if (*(int *)(param_1 + 0x24c) != 0x37) {
    p_Var9 = endl_exref;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                    "ObjectTemplate.setInputToRoll ");
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005561d0();
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
  }
  cVar2 = *(char *)(param_1 + 0x250);
  if (cVar2 != '\0') {
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setAutomaticReset ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)cVar2)
    ;
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
  }
  cVar2 = *(char *)(param_1 + 0x251);
  if (cVar2 != '\0') {
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.automaticYawStabilization ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)cVar2)
    ;
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
  }
  cVar2 = *(char *)(param_1 + 0x252);
  if (cVar2 != '\0') {
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.automaticPitchStabilization ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)cVar2)
    ;
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
  }
  if (*(float *)(param_1 + 600) != _DAT_008c41ac) {
    fVar8 = *(float *)(param_1 + 600);
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setLesserYawAtSpeed ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
  }
  cVar2 = *(char *)(param_1 + 0x253);
  if (cVar2 != '\0') {
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.rememberExcessInput ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)cVar2)
    ;
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_80);
  iVar1 = *param_2;
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (local_9c);
  pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_9c);
  uVar5 = (**(code **)(iVar1 + 0x10))(pcVar6,uVar5);
  uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff5c);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_88);
  return uVar5 == uVar7;
}


