/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::onPreUpdate
 * Entry: 0033ee18
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::onPreUpdate(float) */

void dice::ref2::menu::Ref2System::onPreUpdate(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  System *this;
  int iVar4;
  int iVar5;
  System *pSVar6;
  System *pSVar7;
  bool bVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  this = (System *)FUN_007a44c8((double)param_1);
  dVar10 = 1.0;
  dVar12 = 0.5;
  dVar13 = 0.0;
  pSVar6 = this + 0x6c;
  dVar14 = 4503601774854144.0;
  pSVar7 = this + 0x39c;
  iVar4 = 0;
  dVar11 = extraout_f1;
  do {
    iVar5 = iVar4 + 1;
    if ((*(uint *)(pSVar6 + 0xc0) & 0x100000) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x50);
    }
    if (bVar8) {
      if ((double)*(float *)pSVar7 == dVar13) {
        *(float *)pSVar7 = (float)dVar10;
        meme::System::buttonPress(this,1,iVar5,1);
      }
    }
    else if ((double)*(float *)pSVar7 != dVar13) {
      *(float *)pSVar7 = (float)dVar13;
      meme::System::buttonRelease(this,1,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xbc) & 0x10) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x90);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 4);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 4) = (float)dVar10;
        meme::System::buttonPress(this,0x12,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 4) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,0x12,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 4) != dVar13) {
      *(float *)(pSVar7 + 4) = (float)dVar13;
      meme::System::buttonRelease(this,0x12,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xbc) & 4) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x88);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 8);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 8) = (float)dVar10;
        meme::System::buttonPress(this,0x10,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 8) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,0x10,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 8) != dVar13) {
      *(float *)(pSVar7 + 8) = (float)dVar13;
      meme::System::buttonRelease(this,0x10,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xc0) & 0x200000) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x54);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 0xc);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 0xc) = (float)dVar10;
        meme::System::buttonPress(this,3,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 0xc) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,3,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 0xc) != dVar13) {
      *(float *)(pSVar7 + 0xc) = (float)dVar13;
      meme::System::buttonRelease(this,3,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xc0) & 8) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0xc);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 0x1c);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 0x1c) = (float)dVar10;
        meme::System::buttonPress(this,6,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 0x1c) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,6,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 0x1c) != dVar13) {
      *(float *)(pSVar7 + 0x1c) = (float)dVar13;
      meme::System::buttonRelease(this,6,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xc0) & 0x10) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x10);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 0x18);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 0x18) = (float)dVar10;
        meme::System::buttonPress(this,8,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 0x18) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,8,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 0x18) != dVar13) {
      *(float *)(pSVar7 + 0x18) = (float)dVar13;
      meme::System::buttonRelease(this,8,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xc0) & 0x1000) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x30);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 0x34);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 0x34) = (float)dVar10;
        meme::System::buttonPress(this,0xb,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 0x34) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,0xb,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 0x34) != dVar13) {
      *(float *)(pSVar7 + 0x34) = (float)dVar13;
      meme::System::buttonRelease(this,0xb,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xc0) & 0x2000) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x34);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 0x38);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 0x38) = (float)dVar10;
        meme::System::buttonPress(this,0xc,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 0x38) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,0xc,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 0x38) != dVar13) {
      *(float *)(pSVar7 + 0x38) = (float)dVar13;
      meme::System::buttonRelease(this,0xc,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xc0) & 0x80000000) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x7c);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 0x24);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 0x24) = (float)dVar10;
        meme::System::buttonPress(this,0x13,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 0x24) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,0x13,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 0x24) != dVar13) {
      *(float *)(pSVar7 + 0x24) = (float)dVar13;
      meme::System::buttonRelease(this,0x13,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xbc) & 1) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x80);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 0x28);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 0x28) = (float)dVar10;
        meme::System::buttonPress(this,0x14,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 0x28) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,0x14,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 0x28) != dVar13) {
      *(float *)(pSVar7 + 0x28) = (float)dVar13;
      meme::System::buttonRelease(this,0x14,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xc0) & 0x20) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x14);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 0x10);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 0x10) = (float)dVar10;
        meme::System::buttonPress(this,5,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 0x10) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,5,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 0x10) != dVar13) {
      *(float *)(pSVar7 + 0x10) = (float)dVar13;
      meme::System::buttonRelease(this,5,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xc0) & 0x40) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x18);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 0x14);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 0x14) = (float)dVar10;
        meme::System::buttonPress(this,7,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 0x14) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,7,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 0x14) != dVar13) {
      *(float *)(pSVar7 + 0x14) = (float)dVar13;
      meme::System::buttonRelease(this,7,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xbc) & 0x20) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x94);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 0x2c);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 0x2c) = (float)dVar10;
        meme::System::buttonPress(this,0xe,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 0x2c) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,0xe,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 0x2c) != dVar13) {
      *(float *)(pSVar7 + 0x2c) = (float)dVar13;
      meme::System::buttonRelease(this,0xe,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xbc) & 0x40) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x98);
    }
    if (bVar8) {
      fVar3 = *(float *)(pSVar7 + 0x30);
      dVar9 = (double)fVar3;
      if (dVar9 == dVar13) {
        *(float *)(pSVar7 + 0x30) = (float)dVar10;
        meme::System::buttonPress(this,3,iVar5,1);
      }
      else {
        dVar9 = dVar11 * (double)m_repeatRate + dVar9;
        fVar2 = (float)dVar9;
        iVar1 = (int)dVar9;
        *(float *)(pSVar7 + 0x30) = fVar2;
        if (((double)m_repeatStart <
             (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar14)) &&
           ((int)fVar3 != iVar1)) {
          meme::System::buttonPress
                    (this,3,iVar5,(int)(fVar2 - (float)((double)m_repeatStart - dVar10)));
        }
      }
    }
    else if ((double)*(float *)(pSVar7 + 0x30) != dVar13) {
      *(float *)(pSVar7 + 0x30) = (float)dVar13;
      meme::System::buttonRelease(this,3,iVar5);
    }
    if ((*(uint *)(pSVar6 + 0xc0) & 0x10000000) == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = dVar12 < (double)*(float *)(pSVar6 + 0x70);
    }
    if (bVar8) {
      if ((double)*(float *)(pSVar7 + 0x20) == dVar13) {
        *(float *)(pSVar7 + 0x20) = (float)dVar10;
        meme::System::buttonPress(this,0x11,iVar5,1);
      }
    }
    else if ((double)*(float *)(pSVar7 + 0x20) != dVar13) {
      *(float *)(pSVar7 + 0x20) = (float)dVar13;
      meme::System::buttonRelease(this,0x11,iVar5);
    }
    iVar4 = iVar4 + 1;
    pSVar6 = pSVar6 + 0xcc;
    pSVar7 = pSVar7 + 0x3c;
  } while (iVar4 < 4);
  FUN_007a4514(1);
  return;
}


