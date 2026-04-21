// Original: getUrgency
// Cleaned: getUrgency
// Address: 0x0853C680


/* dice::bf::ai::WPAltitudeMoveTo::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

longdouble dice::bf::ai::WPAltitudeMoveTo::getUrgency(Pos3 *param_1,Bot *param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ostream *poVar8;
  int iVar9;
  longdouble lVar10;
  float local_134;
  undefined4 local_12c [2];
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  locale local_f0 [8];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined4 local_cc;
  ios_base local_c8 [140];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  _List_node *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (param_1[6] == '\0') {
    piVar2 = (int *)**(int **)(param_1 + 0x1c);
    if (piVar2 != *(int **)(param_1 + 0x1c)) {
      local_2c = (_List_node *)piVar2[2];
      local_28 = piVar2[3];
      local_24 = piVar2[4];
      local_34 = *(undefined4 *)(param_2 + 8);
      local_3c = *(int *)param_2;
      local_38 = *(undefined4 *)(param_2 + 4);
      fVar5 = *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
      fVar6 = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc);
      lVar10 = (longdouble)ref2::distXZSqr((Vec3 *)&local_3c,(Vec3 *)&local_2c);
      iVar9 = 0;
      fVar1 = (float)lVar10;
      local_3c = **(int **)(param_1 + 0x1c);
      puVar3 = *(undefined4 **)(param_1 + 0x1c);
      fVar7 = *(float *)(param_2 + 4) - *(float *)(local_3c + 0xc);
      fVar7 = fVar7 * fVar7;
      for (puVar4 = (undefined4 *)*puVar3; puVar4 != puVar3; puVar4 = (undefined4 *)*puVar4) {
        iVar9 = iVar9 + 1;
      }
      if (iVar9 == 1) {
        if ((fVar5 <= fVar1) || (fVar6 <= fVar7)) {
          local_134 = 1.0;
        }
        else {
          local_134 = (fVar7 + fVar1) / (fVar5 + fVar6);
        }
        std::ios_base::ios_base(local_c8);
        local_12c[0] = std::stringstream::VTT._8_4_;
        local_cc = 0x8712490;
        *(undefined4 *)((int)local_12c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
             std::stringstream::VTT._12_4_;
        std::ios::init((EVP_PKEY_CTX *)
                       ((int)local_12c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)));
        local_124 = std::stringstream::VTT._16_4_;
        local_12c[1] = 0;
        *(undefined4 *)((ostream *)&local_124 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
             std::stringstream::VTT._20_4_;
        std::ios::init((EVP_PKEY_CTX *)((ostream *)&local_124 + *(int *)(local_124 + -0xc)));
        *(undefined4 *)((int)local_12c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
             std::stringstream::VTT._24_4_;
        local_12c[0] = 0x87126a4;
        local_cc = 0x87126cc;
        local_124 = 0x87126b8;
        local_120 = 0x8712540;
        local_11c = 0;
        local_118 = 0;
        local_114 = 0x2000;
        local_110 = 0;
        local_10c = 0;
        local_108 = 0;
        local_104 = 0;
        local_100 = 0;
        local_fc = 0;
        local_f8 = 0;
        local_f4 = 0;
        std::locale::locale(local_f0);
        local_e8 = 0;
        local_e4 = 0;
        local_e0 = 0;
        local_dc = 0;
        local_d8 = 0;
        local_d4 = 0;
        local_120 = 0x8712610;
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_118 = std::string::_S_empty_rep_storage;
        local_d0 = &DAT_0871273c;
        local_114 = 0x200;
        local_f4 = 0x18;
        (*(code *)std::stringbuf::vtable._64_4_)((streambuf *)&local_120,0);
        std::ios::init((EVP_PKEY_CTX *)&local_cc);
        poVar8 = std::operator<<((ostream *)&local_124,"distLeftSquare: ");
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(double)fVar1);
        poVar8 = std::operator<<(poVar8,", MinDist: ");
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(double)*(float *)(param_1 + 8));
        poVar8 = std::operator<<(poVar8,", Urg: ");
        std::ostream::operator<<(poVar8,(double)local_134);
        local_12c[0] = 0x87126a4;
        local_cc = 0x87126cc;
        local_124 = 0x87126b8;
        local_120 = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_d0 + -0xc));
        std::streambuf::~streambuf((streambuf *)&local_120);
        std::iostream::~iostream((iostream *)local_12c);
        std::ios::~ios((ios *)&local_cc);
      }
      else {
        if (((fVar1 < fVar5) && (fVar7 < fVar6)) || (*(float *)(param_1 + 0x10) < fVar1)) {
          local_2c = (_List_node *)*puVar3;
          iVar9 = *(int *)local_2c;
          piVar2 = *(int **)(local_2c + 4);
          *(int **)(iVar9 + 4) = piVar2;
          *piVar2 = iVar9;
          std::
          __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>::
          deallocate(local_2c,1);
          param_1[4] = 1;
        }
        *(float *)(param_1 + 0x10) = fVar1;
        if ((fVar5 <= fVar1) || (fVar7 <= fVar6)) {
          local_134 = 1.0;
        }
        else {
          local_134 = (fVar7 + fVar1) / (fVar5 + fVar6);
        }
      }
      return (longdouble)local_134;
    }
    param_1[5] = 1;
  }
  return (longdouble)0;
}

