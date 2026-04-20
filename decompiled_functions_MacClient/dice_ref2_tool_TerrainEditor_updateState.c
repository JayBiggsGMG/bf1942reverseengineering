/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::updateState
 * Entry: 001be62c
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::updateState(unsigned char) */

void dice::ref2::tool::TerrainEditor::updateState(uchar param_1)

{
  ulonglong uVar1;
  byte bVar2;
  int iVar3;
  char acStack_40 [64];
  
  if (mIsActive == '\0') {
    return;
  }
  if ((io::InputHandler::mNumConsoleKeys == 0) &&
     (io::InputHandler::mHead == io::InputHandler::mTail)) {
    bVar2 = 0;
  }
  else {
    if (0xff < io::InputHandler::mHead) {
      io::InputHandler::mHead = 0;
    }
    uVar1 = (ulonglong)io::InputHandler::mNumConsoleKeys;
    iVar3 = io::InputHandler::mHead + 1;
    bVar2 = (&io::InputHandler::mConsoleBuffer)[io::InputHandler::mHead];
    io::InputHandler::mNumConsoleKeys = (uint)(uVar1 - 1);
    io::InputHandler::mHead = iVar3;
    if ((longlong)(uVar1 - 1) < 0) {
      io::InputHandler::mNumConsoleKeys = 0;
    }
  }
  if (bVar2 == 0x55) {
    saveHeightMap((string *)&mQuickSaveName);
    goto LAB_001be9b4;
  }
  if (bVar2 < 0x55) {
    if (bVar2 == 0x31) {
      if (mMode == 0) {
        mMode = 1;
      }
      else if (mMode == 1) {
        mMode = 2;
        mRoadWentActive = 1;
      }
      else if (mMode == 2) {
        clearRoadMarkers();
        mRoadWentActive = 1;
        mMode = 3;
      }
      else if (mMode == 3) {
        optimizeRoad2Markers();
        clearRoadMarkers();
        mMode = 4;
      }
      else if (mMode == 4) {
        mMode = 0;
      }
      goto LAB_001be9b4;
    }
    if (bVar2 < 0x31) {
      if (bVar2 == 0x20) {
        if (mState == 0) {
          mState = 1;
          mEditWentActive = 1;
          if (mFirst != '\0') {
            DAT_009a5420 = DAT_009a53c8._0_4_ + DAT_009a53b8._0_4_ * 150.0;
            DAT_009a5424 = DAT_009a53c8._4_4_ + DAT_009a53b8._4_4_ * 150.0;
            DAT_009a5428 = DAT_009a53d0._0_4_ + DAT_009a53c0._0_4_ * 150.0;
            mActiveTransformation = 1.0;
            DAT_009a53f4 = 0.0;
            DAT_009a53f8 = 0.0;
            DAT_009a53fc = 0.0;
            DAT_009a5400 = 0.0;
            DAT_009a5404 = 1.0;
            DAT_009a5408 = 0.0;
            DAT_009a540c = 0.0;
            DAT_009a5410 = 0.0;
            DAT_009a5414 = 0.0;
            DAT_009a5418 = 1.0;
            DAT_009a541c = 0.0;
            DAT_009a542c = 1.0;
            mFirst = '\0';
          }
        }
        else {
          mState = 0;
        }
      }
      goto LAB_001be9b4;
    }
    if (bVar2 != 0x42) goto LAB_001be9b4;
  }
  else {
    if (bVar2 == 0x75) {
      initRoamTerrain((string *)&mQuickSaveName);
      goto LAB_001be9b4;
    }
    if ((0x74 < bVar2) || (bVar2 != 0x62)) goto LAB_001be9b4;
  }
  if (mState == 1) {
    DAT_009a5420 = DAT_009a53c8._0_4_ + DAT_009a53b8._0_4_ * 150.0;
    DAT_009a5424 = DAT_009a53c8._4_4_ + DAT_009a53b8._4_4_ * 150.0;
    DAT_009a5428 = DAT_009a53d0._0_4_ + DAT_009a53c0._0_4_ * 150.0;
    mActiveTransformation = 1.0;
    DAT_009a53f4 = 0.0;
    DAT_009a53f8 = 0.0;
    DAT_009a53fc = 0.0;
    DAT_009a5400 = 0.0;
    DAT_009a5404 = 1.0;
    DAT_009a5408 = 0.0;
    DAT_009a540c = 0.0;
    DAT_009a5410 = 0.0;
    DAT_009a5414 = 0.0;
    DAT_009a5418 = 1.0;
    DAT_009a541c = 0.0;
    DAT_009a542c = 1.0;
  }
LAB_001be9b4:
  if (mMode == 2) {
    std::string::assign((string *)&mModeStateString,"Road Mode");
    std::string::assign((string *)&mObjectInfoString,"");
    return;
  }
  if (mMode < 2) {
    if (mMode == 0) {
      std::string::assign((string *)&mModeStateString,"Paint Mode");
      _sprintf(acStack_40,"%f",(ulonglong)(double)mBrushStrength >> 0x20,
               (ulonglong)(double)mBrushStrength & 0xffffffff);
      std::string::assign((string *)&mObjectInfoString,acStack_40);
      return;
    }
    if (-1 < mMode) {
      std::string::assign((string *)&mModeStateString,"Level Mode");
      _sprintf(acStack_40,"%f",(ulonglong)(double)mLevel >> 0x20,
               (ulonglong)(double)mLevel & 0xffffffff);
      std::string::assign((string *)&mObjectInfoString,acStack_40);
      return;
    }
  }
  else {
    if (mMode == 4) {
      std::string::assign((string *)&mModeStateString,"Smooth Mode");
      std::string::assign((string *)&mObjectInfoString,"");
      return;
    }
    if (mMode < 4) {
      std::string::assign((string *)&mModeStateString,"Road2 Mode");
      std::string::assign((string *)&mObjectInfoString,"");
      return;
    }
  }
  std::string::assign((string *)&mModeStateString,"Invalid Mode");
  std::string::assign((string *)&mObjectInfoString,"");
  return;
}


