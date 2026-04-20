/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::OverlayTexture::initVertexBlocks
 * Entry: 0024a380
 * Naming: semantic
 */


/* dice::ref2::rend::OverlayTexture::initVertexBlocks() */

void dice::ref2::rend::OverlayTexture::initVertexBlocks(void)

{
  float fVar1;
  float *pfVar3;
  float fVar4;
  undefined8 uVar2;
  char cVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined8 *local_f0 [2];
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  string asStack_b8 [12];
  string asStack_ac [12];
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  undefined4 local_40;
  int iStack_3c;
  undefined4 local_38;
  float fStack_34;
  
  pfVar3 = (float *)FUN_007a44cc();
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  if (pfVar3[6] == 0.0) {
    std::string::string(asStack_b8,"");
    std::string::string(asStack_ac,"");
    (**(code **)(*renderer + 0x14))(renderer,asStack_b8,0,0,asStack_ac);
    std::string::~string(asStack_ac);
    std::string::~string(asStack_b8);
    fVar4 = (float)(**(code **)(*renderer + 0x1c))(renderer,2,0x404,6);
    pfVar3[6] = fVar4;
    (**(code **)(*renderer + 0x18))();
  }
  (**(code **)(*renderer + 0x40))(renderer,&local_f8,&local_f4,&local_100,&local_fc);
  if ((*(char *)((int)pfVar3 + 0x21) == '\0') && (*(char *)((int)pfVar3 + 0x22) == '\0')) {
    if (local_f8 == pfVar3[10]) {
      if (local_f4 == pfVar3[0xb]) {
        if (local_100 == pfVar3[0xc]) {
          if (local_fc == pfVar3[0xd]) {
            uVar2 = 1;
            goto LAB_0024a758;
          }
        }
      }
    }
  }
  pfVar3[10] = local_f8;
  pfVar3[0xb] = local_f4;
  pfVar3[0xc] = local_100;
  pfVar3[0xd] = local_fc;
  *(undefined1 *)((int)pfVar3 + 0x21) = 0;
  *(undefined1 *)((int)pfVar3 + 0x22) = 0;
  fStack_34 = pfVar3[0xb];
  fVar4 = *pfVar3;
  iStack_3c = (int)fStack_34 + (int)pfVar3[0xd];
  fVar1 = pfVar3[1];
  dVar9 = (double)((float)((double)CONCAT44(local_40,(int)local_f8 + (int)local_100) -
                          4503599627370496.0) * fVar4 +
                  (float)((double)CONCAT44(local_38,local_f8) - 4503599627370496.0) * (1.0 - fVar4))
  ;
  dVar6 = (double)((float)((double)CONCAT44(local_40,(int)local_f8 + (int)local_100) -
                          4503599627370496.0) * (fVar4 + pfVar3[2]) +
                  (float)((double)CONCAT44(local_38,local_f8) - 4503599627370496.0) *
                  (1.0 - (fVar4 + pfVar3[2])));
  dVar8 = (double)((float)((double)CONCAT44(local_40,iStack_3c) - 4503599627370496.0) * fVar1 +
                  (float)((double)CONCAT44(local_38,fStack_34) - 4503599627370496.0) * (1.0 - fVar1)
                  );
  dVar7 = (double)((float)((double)CONCAT44(local_40,iStack_3c) - 4503599627370496.0) *
                   (fVar1 + pfVar3[3]) +
                  (float)((double)CONCAT44(local_38,fStack_34) - 4503599627370496.0) *
                  (1.0 - (fVar1 + pfVar3[3])));
  cVar5 = (**(code **)(*(int *)pfVar3[6] + 0xc))((int *)pfVar3[6],local_f0,0,0);
  if (cVar5 == '\0') {
    uVar2 = 0;
  }
  else {
    local_a0 = (float)dVar9;
    fStack_9c = (float)dVar8;
    local_98 = 0.0;
    fStack_94 = 1.0;
    *local_f0[0] = CONCAT44(local_a0,fStack_9c);
    local_90 = (float)dVar6;
    fStack_8c = (float)dVar8;
    local_f0[0][1] = 0x3f800000;
    local_88 = 0.0;
    fStack_84 = 1.0;
    local_f0[0][3] = CONCAT44(local_90,fStack_8c);
    local_80 = (float)dVar6;
    fStack_7c = (float)dVar7;
    local_f0[0][4] = 0x3f800000;
    local_78 = 0.0;
    fStack_74 = 1.0;
    local_f0[0][6] = CONCAT44(local_80,fStack_7c);
    local_70 = (float)dVar6;
    fStack_6c = (float)dVar7;
    local_f0[0][7] = 0x3f800000;
    local_68 = 0.0;
    fStack_64 = 1.0;
    local_f0[0][9] = CONCAT44(local_70,fStack_6c);
    local_60 = (float)dVar9;
    fStack_5c = (float)dVar7;
    local_f0[0][10] = 0x3f800000;
    local_58 = 0.0;
    fStack_54 = 1.0;
    local_f0[0][0xc] = CONCAT44(local_60,fStack_5c);
    local_50 = (float)dVar9;
    fStack_4c = (float)dVar8;
    local_f0[0][0xd] = 0x3f800000;
    local_48 = 0.0;
    fStack_44 = 1.0;
    local_f0[0][0xf] = CONCAT44(local_50,fStack_4c);
    local_e8 = 0.0;
    fStack_e4 = 0.0;
    local_f0[0][0x10] = 0x3f800000;
    local_e0 = 1.0;
    fStack_dc = 0.0;
    local_f0[0][2] = 0;
    local_d8 = 1.0;
    fStack_d4 = 1.0;
    local_f0[0][5] = 0x3f80000000000000;
    local_d0 = 1.0;
    fStack_cc = 1.0;
    local_f0[0][8] = 0x3f8000003f800000;
    local_c8 = 0.0;
    fStack_c4 = 1.0;
    local_f0[0][0xb] = 0x3f8000003f800000;
    local_c0 = 0.0;
    fStack_bc = 0.0;
    local_f0[0][0xe] = 0x3f800000;
    local_f0[0][0x11] = 0;
    (**(code **)(*(int *)pfVar3[6] + 0x10))((int *)pfVar3[6],1);
    uVar2 = 1;
  }
LAB_0024a758:
  FUN_007a4518(uVar2);
  return;
}


