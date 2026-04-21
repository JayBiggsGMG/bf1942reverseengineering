/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPAltitudeMoveTo::getUrgency
 * Entry: 007076c4
 * Naming: semantic
 */


/* dice::bf::ai::WPAltitudeMoveTo::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

void dice::bf::ai::WPAltitudeMoveTo::getUrgency(Pos3 *param_1,Bot *param_2)

{
  float fVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  ostream *poVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_f0 [4];
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined **local_d0 [2];
  undefined **local_c8;
  undefined **local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  iVar4 = FUN_007a44cc(param_1);
  if (*(char *)(iVar4 + 6) == '\0') {
    if (*(int *)(iVar4 + 0x1c) == 0) {
      dVar6 = 0.0;
      *(undefined1 *)(iVar4 + 5) = 1;
    }
    else {
      iVar2 = *(int *)(iVar4 + 0x24);
      dVar6 = (double)(*(float *)(iVar4 + 8) * *(float *)(iVar4 + 8));
      local_d4 = *(undefined4 *)(iVar2 + 0x10);
      dVar8 = (double)(*(float *)(iVar4 + 0xc) * *(float *)(iVar4 + 0xc));
      local_d8 = *(undefined4 *)(iVar2 + 0xc);
      local_dc = *(undefined4 *)(iVar2 + 8);
      local_e0 = *(undefined4 *)(param_2 + 8);
      local_e4 = *(undefined4 *)(param_2 + 4);
      local_e8 = *(undefined4 *)param_2;
      dVar7 = (double)ref2::distXZSqr((Vec3 *)&local_e8,(Vec3 *)&local_dc);
      fVar1 = *(float *)(param_2 + 4) - *(float *)(*(int *)(iVar4 + 0x24) + 0xc);
      dVar9 = (double)(fVar1 * fVar1);
      if (*(int *)(iVar4 + 0x1c) == 1) {
        if ((dVar6 <= dVar7) || (dVar8 <= dVar9)) {
          fVar1 = 1.0;
        }
        else {
          fVar1 = (float)(dVar7 + dVar9) / (float)(dVar6 + dVar8);
        }
        dVar6 = (double)fVar1;
        local_8c[0] = &PTR__ios_00966b48;
        std::iostream::iostream((iostream *)local_d0,(streambuf *)&PTR_PTR_0096832c);
        local_c0 = 0;
        local_d0[0] = &PTR__stringstream_00968290;
        local_8c[0] = &PTR__stringstream_009682b8;
        local_c8 = &PTR__stringstream_009682a4;
        local_c4 = &PTR__streambuf_00966b08;
        local_bc = 0;
        local_b8 = 0;
        local_b4 = 0;
        local_b0 = 0;
        local_ac = 0;
        std::locale::locale(alStack_a8);
        local_9c = 0;
        local_c4 = &PTR__stringbuf_00966ac8;
        local_a0 = 0x18;
        local_98 = 0;
        local_94 = 0;
        local_90 = 0;
        poVar5 = std::operator<<((ostream *)&local_c8,"distLeftSquare: ");
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar7);
        poVar5 = std::operator<<(poVar5,", MinDist: ");
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(iVar4 + 8));
        poVar5 = std::operator<<(poVar5,", Urg: ");
        std::ostream::operator<<(poVar5,(float)dVar6);
        local_d0[0] = &PTR__stringstream_00968290;
        local_8c[0] = &PTR__stringstream_009682b8;
        local_c8 = &PTR__stringstream_009682a4;
        local_c4 = &PTR__stringbuf_00966ac8;
        std::string::~string((string *)&local_98);
        local_c4 = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_a8);
        local_c8 = (undefined **)PTR_PTR_00968338;
        *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
        puVar3 = PTR_PTR_00968334;
        local_d0[0] = (undefined **)PTR_PTR_00968330;
        *(undefined **)((ostream *)&local_c8 + *(int *)((int)local_c8 + -0xc)) = PTR_PTR_0096833c;
        *(undefined **)((int)local_d0 + *(int *)((int)local_d0[0] + -0xc)) = puVar3;
        local_8c[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_8c);
      }
      else {
        if (((dVar7 < dVar6) && (dVar9 < dVar8)) || ((double)*(float *)(iVar4 + 0x10) < dVar7)) {
          local_ec = *(int *)(iVar4 + 0x24);
          std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                    (auStack_f0,iVar4 + 0x1c,&local_ec);
          *(undefined1 *)(iVar4 + 4) = 1;
        }
        *(float *)(iVar4 + 0x10) = (float)dVar7;
        if ((dVar6 <= dVar7) || (dVar9 <= dVar8)) {
          dVar6 = 1.0;
        }
        else {
          dVar6 = (double)((float)(dVar7 + dVar9) / (float)(dVar6 + dVar8));
        }
      }
    }
  }
  else {
    dVar6 = 0.0;
  }
  FUN_007a4518(dVar6);
  return;
}


