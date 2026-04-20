/*
 * Program: BF1942_r.exe
 * Function: FUN_004b5328
 * Entry: 004b5328
 * Naming: address-based
 */


wchar_t * FUN_004b5328(int param_1)

{
  if (param_1 < -0x7789feab) {
    if (param_1 == -0x7789feac) {
      return L"DDERR_NOZBUFFERHW";
    }
    if (param_1 < -0x7ff8fb81) {
      if (param_1 == -0x7ff8fb82) {
        return L"DIERR_OLDDIRECTINPUTVERSION";
      }
      if (param_1 < -0x7ffbfdb8) {
        if (param_1 == -0x7ffbfdb9) {
          return L"VFW_E_INVALID_CLSID";
        }
        if (param_1 < -0x7ffbfde5) {
          if (param_1 == -0x7ffbfde6) {
            return L"VFW_E_NO_COLOR_KEY_SET";
          }
          if (param_1 < -0x7ffbfdf8) {
            if (param_1 == -0x7ffbfdf9) {
              return L"DIERR_NOTBUFFERED & VFW_E_NO_ACCEPTABLE_TYPES";
            }
            if (param_1 < -0x7ffbfe0f) {
              if (param_1 == -0x7ffbfe10) {
                return L"CO_E_NOTINITIALIZED";
              }
              if (param_1 < -0x7fffbffb) {
                if (param_1 == -0x7fffbffc) {
                  return L"E_ABORT";
                }
                if (param_1 == -0x7ffffff6) {
                  return L"E_PENDING";
                }
                if (param_1 == -0x7fffbfff) {
                  return L"E_NOTIMPL";
                }
                if (param_1 == -0x7fffbffe) {
                  return L"E_NOINTERFACE";
                }
                if (param_1 == -0x7fffbffd) {
                  return L"E_POINTER";
                }
              }
              else {
                if (param_1 == -0x7fffbffb) {
                  return L"E_FAIL";
                }
                if (param_1 == -0x7fff0001) {
                  return L"E_UNEXPECTED";
                }
                if (param_1 == -0x7ffbfef0) {
                  return L"CLASS_E_NOAGGREGATION";
                }
                if (param_1 == -0x7ffbfeac) {
                  return L"REGDB_E_CLASSNOTREG";
                }
              }
            }
            else if (param_1 < -0x7ffbfdfc) {
              if (param_1 == -0x7ffbfdfd) {
                return L"DIERR_NOTDOWNLOADED & VFW_E_ENUM_OUT_OF_SYNC & DMO_E_TYPE_NOT_SET";
              }
              if (param_1 == -0x7ffbfe0f) {
                return L"CO_E_ALREADYINITIALIZED";
              }
              if (param_1 == -0x7ffbfe00) {
                return L"DIERR_INSUFFICIENTPRIVS & VFW_E_INVALIDMEDIATYPE";
              }
              if (param_1 == -0x7ffbfdff) {
                return L"DIERR_DEVICEFULL & VFW_E_INVALIDSUBTYPE & DMO_E_INVALIDSTREAMINDEX";
              }
              if (param_1 == -0x7ffbfdfe) {
                return L"DIERR_MOREDATA & VFW_E_NEED_OWNER & DMO_E_INVALIDTYPE";
              }
            }
            else {
              if (param_1 == -0x7ffbfdfc) {
                return L"DIERR_HASEFFECTS & VFW_E_ALREADY_CONNECTED & DMO_E_NOTACCEPTING";
              }
              if (param_1 == -0x7ffbfdfb) {
                return L"DIERR_NOTEXCLUSIVEACQUIRED & VFW_E_FILTER_ACTIVE & DMO_E_TYPE_NOT_ACCEPTED"
                ;
              }
              if (param_1 == -0x7ffbfdfa) {
                return L"DIERR_INCOMPLETEEFFECT & VFW_E_NO_TYPES & DMO_E_NO_MORE_ITEMS";
              }
            }
          }
          else {
            switch(param_1) {
            case -0x7ffbfdf8:
              return L"DIERR_EFFECTPLAYING & VFW_E_INVALID_DIRECTION";
            case -0x7ffbfdf7:
              return L"DIERR_UNPLUGGED & VFW_E_NOT_CONNECTED";
            case -0x7ffbfdf6:
              return L"DIERR_REPORTFULL & VFW_E_NO_ALLOCATOR";
            case -0x7ffbfdf5:
              return L"DIERR_MAPFILEFAIL & VFW_E_RUNTIME_ERROR";
            case -0x7ffbfdf4:
              return L"VFW_E_BUFFER_NOTSET";
            case -0x7ffbfdf3:
              return L"VFW_E_BUFFER_OVERFLOW";
            case -0x7ffbfdf2:
              return L"VFW_E_BADALIGN";
            case -0x7ffbfdf1:
              return L"VFW_E_ALREADY_COMMITTED";
            case -0x7ffbfdf0:
              return L"VFW_E_BUFFERS_OUTSTANDING";
            case -0x7ffbfdef:
              return L"VFW_E_NOT_COMMITTED";
            case -0x7ffbfdee:
              return L"VFW_E_SIZENOTSET";
            case -0x7ffbfded:
              return L"VFW_E_NO_CLOCK";
            case -0x7ffbfdec:
              return L"VFW_E_NO_SINK";
            case -0x7ffbfdeb:
              return L"VFW_E_NO_INTERFACE";
            case -0x7ffbfdea:
              return L"VFW_E_NOT_FOUND";
            case -0x7ffbfde9:
              return L"VFW_E_CANNOT_CONNECT";
            case -0x7ffbfde8:
              return L"VFW_E_CANNOT_RENDER";
            case -0x7ffbfde7:
              return L"VFW_E_CHANGING_FORMAT";
            }
          }
        }
        else {
          switch(param_1) {
          case -0x7ffbfde5:
            return L"VFW_E_NOT_OVERLAY_CONNECTION";
          case -0x7ffbfde4:
            return L"VFW_E_NOT_SAMPLE_CONNECTION";
          case -0x7ffbfde3:
            return L"VFW_E_PALETTE_SET";
          case -0x7ffbfde2:
            return L"VFW_E_COLOR_KEY_SET";
          case -0x7ffbfde1:
            return L"VFW_E_NO_COLOR_KEY_FOUND";
          case -0x7ffbfde0:
            return L"VFW_E_NO_PALETTE_AVAILABLE";
          case -0x7ffbfddf:
            return L"VFW_E_NO_DISPLAY_PALETTE";
          case -0x7ffbfdde:
            return L"VFW_E_TOO_MANY_COLORS";
          case -0x7ffbfddd:
            return L"VFW_E_STATE_CHANGED";
          case -0x7ffbfddc:
            return L"VFW_E_NOT_STOPPED";
          case -0x7ffbfddb:
            return L"VFW_E_NOT_PAUSED";
          case -0x7ffbfdda:
            return L"VFW_E_NOT_RUNNING";
          case -0x7ffbfdd9:
            return L"VFW_E_WRONG_STATE";
          case -0x7ffbfdd8:
            return L"VFW_E_START_TIME_AFTER_END";
          case -0x7ffbfdd7:
            return L"VFW_E_INVALID_RECT";
          case -0x7ffbfdd6:
            return L"VFW_E_TYPE_NOT_ACCEPTED";
          case -0x7ffbfdd5:
            return L"VFW_E_SAMPLE_REJECTED";
          case -0x7ffbfdd4:
            return L"VFW_E_SAMPLE_REJECTED_EOS";
          case -0x7ffbfdd3:
            return L"VFW_E_DUPLICATE_NAME";
          case -0x7ffbfdd2:
            return L"VFW_E_TIMEOUT";
          case -0x7ffbfdd1:
            return L"VFW_E_INVALID_FILE_FORMAT";
          case -0x7ffbfdd0:
            return L"VFW_E_ENUM_OUT_OF_RANGE";
          case -0x7ffbfdcf:
            return L"VFW_E_CIRCULAR_GRAPH";
          case -0x7ffbfdce:
            return L"VFW_E_NOT_ALLOWED_TO_SAVE";
          case -0x7ffbfdcd:
            return L"VFW_E_TIME_ALREADY_PASSED";
          case -0x7ffbfdcc:
            return L"VFW_E_ALREADY_CANCELLED";
          case -0x7ffbfdcb:
            return L"VFW_E_CORRUPT_GRAPH_FILE";
          case -0x7ffbfdca:
            return L"VFW_E_ADVISE_ALREADY_SET";
          case -0x7ffbfdc8:
            return L"VFW_E_NO_MODEX_AVAILABLE";
          case -0x7ffbfdc7:
            return L"VFW_E_NO_ADVISE_SET";
          case -0x7ffbfdc6:
            return L"VFW_E_NO_FULLSCREEN";
          case -0x7ffbfdc5:
            return L"VFW_E_IN_FULLSCREEN_MODE";
          case -0x7ffbfdc0:
            return L"VFW_E_UNKNOWN_FILE_TYPE";
          case -0x7ffbfdbf:
            return L"VFW_E_CANNOT_LOAD_SOURCE_FILTER";
          case -0x7ffbfdbd:
            return L"VFW_E_FILE_TOO_SHORT";
          case -0x7ffbfdbc:
            return L"VFW_E_INVALID_FILE_VERSION";
          }
        }
      }
      else if (param_1 < -0x7ffbfd7a) {
        if (param_1 == -0x7ffbfd7b) {
          return L"VFW_E_DVD_STATE_CORRUPT";
        }
        switch(param_1) {
        case -0x7ffbfdb8:
          return L"VFW_E_INVALID_MEDIA_TYPE";
        case -0x7ffbfdb7:
          return L"VFW_E_SAMPLE_TIME_NOT_SET";
        case -0x7ffbfdaf:
          return L"VFW_E_MEDIA_TIME_NOT_SET";
        case -0x7ffbfdae:
          return L"VFW_E_NO_TIME_FORMAT_SET";
        case -0x7ffbfdad:
          return L"VFW_E_MONO_AUDIO_HW";
        case -0x7ffbfdab:
          return L"VFW_E_NO_DECOMPRESSOR";
        case -0x7ffbfdaa:
          return L"VFW_E_NO_AUDIO_HARDWARE";
        case -0x7ffbfda7:
          return L"VFW_E_RPZA";
        case -0x7ffbfda5:
          return L"VFW_E_PROCESSOR_NOT_SUITABLE";
        case -0x7ffbfda4:
          return L"VFW_E_UNSUPPORTED_AUDIO";
        case -0x7ffbfda3:
          return L"VFW_E_UNSUPPORTED_VIDEO";
        case -0x7ffbfda2:
          return L"VFW_E_MPEG_NOT_CONSTRAINED";
        case -0x7ffbfda1:
          return L"VFW_E_NOT_IN_GRAPH";
        case -0x7ffbfd9f:
          return L"VFW_E_NO_TIME_FORMAT";
        case -0x7ffbfd9e:
          return L"VFW_E_READ_ONLY";
        case -0x7ffbfd9c:
          return L"VFW_E_BUFFER_UNDERFLOW";
        case -0x7ffbfd9b:
          return L"VFW_E_UNSUPPORTED_STREAM";
        case -0x7ffbfd9a:
          return L"VFW_E_NO_TRANSPORT";
        case -0x7ffbfd97:
          return L"VFW_E_BAD_VIDEOCD";
        case -0x7ffbfd8f:
          return L"VFW_E_OUT_OF_VIDEO_MEMORY";
        case -0x7ffbfd8e:
          return L"VFW_E_VP_NEGOTIATION_FAILED";
        case -0x7ffbfd8d:
          return L"VFW_E_DDRAW_CAPS_NOT_SUITABLE";
        case -0x7ffbfd8c:
          return L"VFW_E_NO_VP_HARDWARE";
        case -0x7ffbfd8b:
          return L"VFW_E_NO_CAPTURE_HARDWARE";
        case -0x7ffbfd8a:
          return L"VFW_E_DVD_OPERATION_INHIBITED";
        case -0x7ffbfd89:
          return L"VFW_E_DVD_INVALIDDOMAIN";
        case -0x7ffbfd88:
          return L"VFW_E_DVD_NO_BUTTON";
        case -0x7ffbfd87:
          return L"VFW_E_DVD_GRAPHNOTREADY";
        case -0x7ffbfd86:
          return L"VFW_E_DVD_RENDERFAIL";
        case -0x7ffbfd85:
          return L"VFW_E_DVD_DECNOTENOUGH";
        case -0x7ffbfd84:
          return L"VFW_E_DDRAW_VERSION_NOT_SUITABLE";
        case -0x7ffbfd83:
          return L"VFW_E_COPYPROT_FAILED";
        case -0x7ffbfd81:
          return L"VFW_E_TIME_EXPIRED";
        case -0x7ffbfd7f:
          return L"VFW_E_DVD_WRONG_SPEED";
        case -0x7ffbfd7e:
          return L"VFW_E_DVD_MENU_DOES_NOT_EXIST";
        case -0x7ffbfd7d:
          return L"VFW_E_DVD_CMD_CANCELLED";
        case -0x7ffbfd7c:
          return L"VFW_E_DVD_STATE_WRONG_VERSION";
        }
      }
      else if (param_1 < -0x7ffbfcff) {
        if (param_1 == -0x7ffbfd00) {
          return L"DIERR_DRIVERFIRST";
        }
        switch(param_1) {
        case -0x7ffbfd7a:
          return L"VFW_E_DVD_STATE_WRONG_DISC";
        case -0x7ffbfd79:
          return L"VFW_E_DVD_INCOMPATIBLE_REGION";
        case -0x7ffbfd78:
          return L"VFW_E_DVD_NO_ATTRIBUTES";
        case -0x7ffbfd77:
          return L"VFW_E_DVD_NO_GOUP_PGC";
        case -0x7ffbfd76:
          return L"VFW_E_DVD_LOW_PARENTAL_LEVEL";
        case -0x7ffbfd75:
          return L"VFW_E_DVD_NOT_IN_KARAOKE_MODE";
        case -0x7ffbfd72:
          return L"VFW_E_FRAME_STEP_UNSUPPORTED";
        case -0x7ffbfd71:
          return L"VFW_E_DVD_STREAM_DISABLED";
        case -0x7ffbfd70:
          return L"VFW_E_DVD_TITLE_UNKNOWN";
        case -0x7ffbfd6f:
          return L"VFW_E_DVD_INVALID_DISC";
        case -0x7ffbfd6e:
          return L"VFW_E_DVD_NO_RESUME_INFORMATION";
        case -0x7ffbfd6d:
          return L"VFW_E_PIN_ALREADY_BLOCKED_ON_THIS_THREAD";
        case -0x7ffbfd6c:
          return L"VFW_E_PIN_ALREADY_BLOCKED";
        case -0x7ffbfd6b:
          return L"VFW_E_CERTIFICATION_FAILURE";
        }
      }
      else if (param_1 < -0x7ff8fffd) {
        if (param_1 == -0x7ff8fffe) {
          return L"DIERR_NOTFOUND";
        }
        if (param_1 < -0x7ffbfc0d) {
          if (param_1 == -0x7ffbfc0e) {
            return L"VFW_E_BAD_KEY";
          }
          if (param_1 == -0x7ffbfcff) {
            return L"DIERR_DRIVERFIRST+1";
          }
          if (param_1 == -0x7ffbfcfe) {
            return L"DIERR_DRIVERFIRST+2";
          }
          if (param_1 == -0x7ffbfcfd) {
            return L"DIERR_DRIVERFIRST+3";
          }
          if (param_1 == -0x7ffbfcfc) {
            return L"DIERR_DRIVERFIRST+4";
          }
          if (param_1 == -0x7ffbfcfb) {
            return L"DIERR_DRIVERFIRST+5";
          }
        }
        else {
          if (param_1 == -0x7ffbfc01) {
            return L"DIERR_DRIVERLAST";
          }
          if (param_1 == -0x7ffbfc00) {
            return L"DIERR_INVALIDCLASSINSTALLER";
          }
          if (param_1 == -0x7ffbfbff) {
            return L"DIERR_CANCELLED";
          }
          if (param_1 == -0x7ffbfbfe) {
            return L"DIERR_BADINF";
          }
        }
      }
      else if (param_1 < -0x7ff8ffe1) {
        if (param_1 == -0x7ff8ffe2) {
          return L"DIERR_INPUTLOST";
        }
        if (param_1 == -0x7ff8fffb) {
          return L"E_ACCESSDENIED";
        }
        if (param_1 == -0x7ff8fffa) {
          return L"E_HANDLE";
        }
        if (param_1 == -0x7ff8fff4) {
          return L"DIERR_NOTACQUIRED";
        }
        if (param_1 == -0x7ff8fff2) {
          return L"E_OUTOFMEMORY";
        }
        if (param_1 == -0x7ff8ffeb) {
          return L"DIERR_NOTINITIALIZED";
        }
      }
      else {
        if (param_1 == -0x7ff8ffa9) {
          return L"E_INVALIDARG";
        }
        if (param_1 == -0x7ff8ff89) {
          return L"DIERR_BADDRIVERVER";
        }
        if (param_1 == -0x7ff8ff56) {
          return L"DIERR_ACQUIRED";
        }
        if (param_1 == -0x7ff8fefd) {
          return L"DIERR_NOMOREITEMS";
        }
      }
    }
    else if (param_1 < -0x7fea7d7f) {
      if (param_1 == -0x7fea7d80) {
        return L"DPNERR_INCOMPLETEADDRESS";
      }
      if (param_1 < -0x7feafe7b) {
        if (param_1 == -0x7feafe7c) {
          return L"DVERR_INCOMPATIBLEVERSION";
        }
        if (param_1 < -0x7feafe90) {
          if (param_1 == -0x7feafe91) {
            return L"DVERR_NOTALLOWED";
          }
          if (param_1 < -0x7feaff6e) {
            if (param_1 == -0x7feaff6f) {
              return L"DVERR_INVALIDGROUP";
            }
            if (param_1 < -0x7feaffe1) {
              if (param_1 == -0x7feaffe2) {
                return L"DVERR_BUFFERTOOSMALL";
              }
              if (param_1 == -0x7ff8fb7f) {
                return L"DIERR_BETADIRECTINPUTVERSION";
              }
              if (param_1 == -0x7ff8fb70) {
                return L"E_PROP_ID_UNSUPPORTED";
              }
              if (param_1 == -0x7ff8fb6e) {
                return L"E_PROP_SET_UNSUPPORTED";
              }
              if (param_1 == -0x7ff8fb21) {
                return L"DIERR_ALREADYINITIALIZED";
              }
            }
            else {
              if (param_1 == -0x7feaffb6) {
                return L"DVERR_EXCEPTION";
              }
              if (param_1 == -0x7feaff88) {
                return L"DVERR_INVALIDFLAGS";
              }
              if (param_1 == -0x7feaff7e) {
                return L"DVERR_INVALIDOBJECT";
              }
              if (param_1 == -0x7feaff79) {
                return L"DVERR_INVALIDPLAYER";
              }
            }
          }
          else if (param_1 < -0x7feafe96) {
            if (param_1 == -0x7feafe97) {
              return L"DVERR_NOTINITIALIZED";
            }
            if (param_1 == -0x7feaff6a) {
              return L"DVERR_INVALIDHANDLE";
            }
            if (param_1 == -0x7feafed4) {
              return L"DVERR_SESSIONLOST";
            }
            if (param_1 == -0x7feafed2) {
              return L"DVERR_NOVOICESESSION";
            }
            if (param_1 == -0x7feafe98) {
              return L"DVERR_CONNECTIONLOST";
            }
          }
          else {
            if (param_1 == -0x7feafe96) {
              return L"DVERR_CONNECTED";
            }
            if (param_1 == -0x7feafe95) {
              return L"DVERR_NOTCONNECTED";
            }
            if (param_1 == -0x7feafe92) {
              return L"DVERR_CONNECTABORTING";
            }
          }
        }
        else {
          switch(param_1) {
          case -0x7feafe90:
            return L"DVERR_INVALIDTARGET";
          case -0x7feafe8f:
            return L"DVERR_TRANSPORTNOTHOST";
          case -0x7feafe8e:
            return L"DVERR_COMPRESSIONNOTSUPPORTED";
          case -0x7feafe8d:
            return L"DVERR_ALREADYPENDING";
          case -0x7feafe8c:
            return L"DVERR_SOUNDINITFAILURE";
          case -0x7feafe8b:
            return L"DVERR_TIMEOUT";
          case -0x7feafe8a:
            return L"DVERR_CONNECTABORTED";
          case -0x7feafe89:
            return L"DVERR_NO3DSOUND";
          case -0x7feafe88:
            return L"DVERR_ALREADYBUFFERED";
          case -0x7feafe87:
            return L"DVERR_NOTBUFFERED";
          case -0x7feafe86:
            return L"DVERR_HOSTING";
          case -0x7feafe85:
            return L"DVERR_NOTHOSTING";
          case -0x7feafe84:
            return L"DVERR_INVALIDDEVICE";
          case -0x7feafe83:
            return L"DVERR_RECORDSYSTEMERROR";
          case -0x7feafe82:
            return L"DVERR_PLAYBACKSYSTEMERROR";
          case -0x7feafe81:
            return L"DVERR_SENDERROR";
          case -0x7feafe80:
            return L"DVERR_USERCANCEL";
          case -0x7feafe7d:
            return L"DVERR_RUNSETUP";
          }
        }
      }
      else if (param_1 < -0x7fea7fcf) {
        if (param_1 == -0x7fea7fd0) {
          return L"DPNERR_ABORTED";
        }
        switch(param_1) {
        case -0x7feafe79:
          return L"DVERR_INITIALIZED";
        case -0x7feafe78:
          return L"DVERR_NOTRANSPORT";
        case -0x7feafe77:
          return L"DVERR_NOCALLBACK";
        case -0x7feafe76:
          return L"DVERR_TRANSPORTNOTINIT";
        case -0x7feafe75:
          return L"DVERR_TRANSPORTNOSESSION";
        case -0x7feafe74:
          return L"DVERR_TRANSPORTNOPLAYER";
        case -0x7feafe73:
          return L"DVERR_USERBACK";
        case -0x7feafe72:
          return L"DVERR_NORECVOLAVAILABLE";
        case -0x7feafe71:
          return L"DVERR_INVALIDBUFFER";
        case -0x7feafe70:
          return L"DVERR_LOCKEDBUFFER";
        }
      }
      else if (param_1 < -0x7fea7e9f) {
        if (param_1 == -0x7fea7ea0) {
          return L"DPNERR_CONNECTIONLOST";
        }
        if (param_1 < -0x7fea7eff) {
          if (param_1 == -0x7fea7f00) {
            return L"DPNERR_BUFFERTOOSMALL";
          }
          if (param_1 == -0x7fea7fc0) {
            return L"DPNERR_ADDRESSING";
          }
          if (param_1 == -0x7fea7fb0) {
            return L"DPNERR_ALREADYCLOSING";
          }
          if (param_1 == -0x7fea7fa0) {
            return L"DPNERR_ALREADYCONNECTED";
          }
          if (param_1 == -0x7fea7f90) {
            return L"DPNERR_ALREADYDISCONNECTING";
          }
          if (param_1 == -0x7fea7f80) {
            return L"DPNERR_ALREADYINITIALIZED";
          }
          if (param_1 == -0x7fea7f70) {
            return L"DPNERR_ALREADYREGISTERED";
          }
        }
        else {
          if (param_1 == -0x7fea7ef0) {
            return L"DPNERR_CANNOTCANCEL";
          }
          if (param_1 == -0x7fea7ee0) {
            return L"DPNERR_CANTCREATEGROUP";
          }
          if (param_1 == -0x7fea7ed0) {
            return L"DPNERR_CANTCREATEPLAYER";
          }
          if (param_1 == -0x7fea7ec0) {
            return L"DPNERR_CANTLAUNCHAPPLICATION";
          }
          if (param_1 == -0x7fea7eb0) {
            return L"DPNERR_CONNECTING";
          }
        }
      }
      else if (param_1 < -0x7fea7ddf) {
        if (param_1 == -0x7fea7de0) {
          return L"DPNERR_ENUMRESPONSETOOLARGE";
        }
        if (param_1 == -0x7fea7e90) {
          return L"DPNERR_CONVERSION";
        }
        if (param_1 == -0x7fea7e8b) {
          return L"DPNERR_DATATOOLARGE";
        }
        if (param_1 == -0x7fea7e80) {
          return L"DPNERR_DOESNOTEXIST";
        }
        if (param_1 == -0x7fea7e70) {
          return L"DPNERR_DUPLICATECOMMAND";
        }
        if (param_1 == -0x7fea7e00) {
          return L"DPNERR_ENDPOINTNOTRECEIVING";
        }
        if (param_1 == -0x7fea7df0) {
          return L"DPNERR_ENUMQUERYTOOLARGE";
        }
      }
      else {
        if (param_1 == -0x7fea7dd0) {
          return L"DPNERR_EXCEPTION";
        }
        if (param_1 == -0x7fea7dc0) {
          return L"DPNERR_GROUPNOTEMPTY";
        }
        if (param_1 == -0x7fea7db0) {
          return L"DPNERR_HOSTING";
        }
        if (param_1 == -0x7fea7da0) {
          return L"DPNERR_HOSTREJECTEDCONNECTION";
        }
        if (param_1 == -0x7fea7d90) {
          return L"DPNERR_HOSTTERMINATEDSESSION";
        }
      }
    }
    else if (param_1 < -0x7789ffeb) {
      if (param_1 == -0x7789ffec) {
        return L"DDERR_CANNOTDETACHSURFACE";
      }
      if (param_1 < -0x7fea7b8f) {
        if (param_1 == -0x7fea7b90) {
          return L"DPNERR_NOCAPS";
        }
        if (param_1 < -0x7fea7c7f) {
          if (param_1 == -0x7fea7c80) {
            return L"DPNERR_INVALIDINSTANCE";
          }
          if (param_1 < -0x7fea7ccf) {
            if (param_1 == -0x7fea7cd0) {
              return L"DPNERR_INVALIDENDPOINT";
            }
            if (param_1 == -0x7fea7d70) {
              return L"DPNERR_INVALIDADDRESSFORMAT";
            }
            if (param_1 == -0x7fea7d00) {
              return L"DPNERR_INVALIDAPPLICATION";
            }
            if (param_1 == -0x7fea7cf0) {
              return L"DPNERR_INVALIDCOMMAND";
            }
            if (param_1 == -0x7fea7ce0) {
              return L"DPNERR_INVALIDDEVICEADDRESS";
            }
          }
          else {
            if (param_1 == -0x7fea7cc0) {
              return L"DPNERR_INVALIDFLAGS";
            }
            if (param_1 == -0x7fea7cb0) {
              return L"DPNERR_INVALIDGROUP";
            }
            if (param_1 == -0x7fea7ca0) {
              return L"DPNERR_INVALIDHANDLE";
            }
            if (param_1 == -0x7fea7c90) {
              return L"DPNERR_INVALIDHOSTADDRESS";
            }
          }
        }
        else if (param_1 < -0x7fea7bcf) {
          if (param_1 == -0x7fea7bd0) {
            return L"DPNERR_INVALIDPRIORITY";
          }
          if (param_1 == -0x7fea7c70) {
            return L"DPNERR_INVALIDINTERFACE";
          }
          if (param_1 == -0x7fea7c00) {
            return L"DPNERR_INVALIDOBJECT";
          }
          if (param_1 == -0x7fea7bf0) {
            return L"DPNERR_INVALIDPASSWORD";
          }
          if (param_1 == -0x7fea7be0) {
            return L"DPNERR_INVALIDPLAYER";
          }
        }
        else {
          if (param_1 == -0x7fea7bc0) {
            return L"DPNERR_INVALIDSTRING";
          }
          if (param_1 == -0x7fea7bb0) {
            return L"DPNERR_INVALIDURL";
          }
          if (param_1 == -0x7fea7ba0) {
            return L"DPNERR_INVALIDVERSION";
          }
        }
      }
      else if (param_1 < -0x7fea7a6f) {
        if (param_1 == -0x7fea7a70) {
          return L"DPNERR_PLAYERNOTREACHABLE";
        }
        if (param_1 < -0x7fea7adf) {
          if (param_1 == -0x7fea7ae0) {
            return L"DPNERR_NOTALLOWED";
          }
          if (param_1 == -0x7fea7b80) {
            return L"DPNERR_NOCONNECTION";
          }
          if (param_1 == -0x7fea7b70) {
            return L"DPNERR_NOHOSTPLAYER";
          }
          if (param_1 == -0x7fea7b00) {
            return L"DPNERR_NOMOREADDRESSCOMPONENTS";
          }
          if (param_1 == -0x7fea7af0) {
            return L"DPNERR_NORESPONSE";
          }
        }
        else {
          if (param_1 == -0x7fea7ad0) {
            return L"DPNERR_NOTHOST";
          }
          if (param_1 == -0x7fea7ac0) {
            return L"DPNERR_NOTREADY";
          }
          if (param_1 == -0x7fea7ab0) {
            return L"DPNERR_NOTREGISTERED";
          }
          if (param_1 == -0x7fea7a90) {
            return L"DPNERR_PLAYERLOST";
          }
        }
      }
      else if (param_1 < -0x7fea79bf) {
        if (param_1 == -0x7fea79c0) {
          return L"DPNERR_UNINITIALIZED";
        }
        if (param_1 == -0x7fea7a00) {
          return L"DPNERR_SENDTOOLARGE";
        }
        if (param_1 == -0x7fea79f0) {
          return L"DPNERR_SESSIONFULL";
        }
        if (param_1 == -0x7fea79e0) {
          return L"DPNERR_TABLEFULL";
        }
        if (param_1 == -0x7fea79d0) {
          return L"DPNERR_TIMEDOUT";
        }
      }
      else {
        if (param_1 == -0x7fea79b0) {
          return L"DPNERR_USERCANCEL";
        }
        if (param_1 == -0x7789fffb) {
          return L"DDERR_ALREADYINITIALIZED";
        }
        if (param_1 == -0x7789fff6) {
          return L"DDERR_CANNOTATTACHSURFACE";
        }
      }
    }
    else if (param_1 < -0x7789ff28) {
      if (param_1 == -0x7789ff29) {
        return L"DDERR_NOCOLORKEY";
      }
      if (param_1 < -0x7789ff69) {
        if (param_1 == -0x7789ff6a) {
          return L"DDERR_INVALIDRECT";
        }
        if (param_1 < -0x7789ff9b) {
          if (param_1 == -0x7789ff9c) {
            return L"DDERR_INVALIDCAPS";
          }
          if (param_1 == -0x7789ffd8) {
            return L"DDERR_CURRENTLYNOTAVAIL";
          }
          if (param_1 == -0x7789ffc9) {
            return L"DDERR_EXCEPTION";
          }
          if (param_1 == -0x7789ffa6) {
            return L"DDERR_HEIGHTALIGN";
          }
          if (param_1 == -0x7789ffa1) {
            return L"DDERR_INCOMPATIBLEPRIMARY";
          }
        }
        else {
          if (param_1 == -0x7789ff92) {
            return L"DDERR_INVALIDCLIPLIST";
          }
          if (param_1 == -0x7789ff88) {
            return L"DDERR_INVALIDMODE";
          }
          if (param_1 == -0x7789ff7e) {
            return L"DDERR_INVALIDOBJECT";
          }
          if (param_1 == -0x7789ff6f) {
            return L"DDERR_INVALIDPIXELFORMAT";
          }
        }
      }
      else if (param_1 < -0x7789ff49) {
        if (param_1 == -0x7789ff4a) {
          return L"DDERR_NOSURFACELEFT";
        }
        if (param_1 == -0x7789ff60) {
          return L"DDERR_LOCKEDSURFACES";
        }
        if (param_1 == -0x7789ff56) {
          return L"DDERR_NO3D";
        }
        if (param_1 == -0x7789ff4c) {
          return L"DDERR_NOALPHAHW";
        }
        if (param_1 == -0x7789ff4b) {
          return L"DDERR_NOSTEREOHARDWARE";
        }
      }
      else {
        if (param_1 == -0x7789ff33) {
          return L"DDERR_NOCLIPLIST";
        }
        if (param_1 == -0x7789ff2e) {
          return L"DDERR_NOCOLORCONVHW";
        }
        if (param_1 == -0x7789ff2c) {
          return L"DDERR_NOCOOPERATIVELEVELSET";
        }
      }
    }
    else if (param_1 < -0x7789fef1) {
      if (param_1 == -0x7789fef2) {
        return L"DDERR_OVERLAPPINGRECTS";
      }
      if (param_1 < -0x7789ff0f) {
        if (param_1 == -0x7789ff10) {
          return L"DDERR_NOGDI";
        }
        if (param_1 == -0x7789ff24) {
          return L"DDERR_NOCOLORKEYHW";
        }
        if (param_1 == -0x7789ff22) {
          return L"DDERR_NODIRECTDRAWSUPPORT";
        }
        if (param_1 == -0x7789ff1f) {
          return L"DDERR_NOEXCLUSIVEMODE";
        }
        if (param_1 == -0x7789ff1a) {
          return L"DDERR_NOFLIPHW";
        }
      }
      else {
        if (param_1 == -0x7789ff06) {
          return L"DDERR_NOMIRRORHW";
        }
        if (param_1 == -0x7789ff01) {
          return L"DDERR_NOTFOUND";
        }
        if (param_1 == -0x7789fefc) {
          return L"DDERR_NOOVERLAYHW";
        }
      }
    }
    else if (param_1 < -0x7789fec2) {
      if (param_1 == -0x7789fec3) {
        return L"DDERR_NOT4BITCOLORINDEX";
      }
      if (param_1 == -0x7789fee8) {
        return L"DDERR_NORASTEROPHW";
      }
      if (param_1 == -0x7789fede) {
        return L"DDERR_NOROTATIONHW";
      }
      if (param_1 == -0x7789feca) {
        return L"DDERR_NOSTRETCHHW";
      }
      if (param_1 == -0x7789fec4) {
        return L"DDERR_NOT4BITCOLOR";
      }
    }
    else {
      if (param_1 == -0x7789fec0) {
        return L"DDERR_NOT8BITCOLOR";
      }
      if (param_1 == -0x7789feb6) {
        return L"DDERR_NOTEXTUREHW";
      }
      if (param_1 == -0x7789feb1) {
        return L"DDERR_NOVSYNCHW";
      }
    }
  }
  else if (param_1 < -0x7787eeee) {
    if (param_1 == -0x7787eeef) {
      return L"DMUS_E_ALREADY_LOADED";
    }
    if (param_1 < -0x7789fcad) {
      if (param_1 == -0x7789fcae) {
        return L"DXFILEERR_BADOBJECT";
      }
      if (param_1 < -0x7789fdc1) {
        if (param_1 == -0x7789fdc2) {
          return L"DDERR_BLTFASTCANTCLIP";
        }
        if (param_1 < -0x7789fdf7) {
          if (param_1 == -0x7789fdf8) {
            return L"DDERR_UNSUPPORTEDMASK";
          }
          if (param_1 < -0x7789fe51) {
            if (param_1 == -0x7789fe52) {
              return L"DDERR_SURFACEBUSY";
            }
            if (param_1 < -0x7789fe7f) {
              if (param_1 == -0x7789fe80) {
                return L"DDERR_OVERLAYCOLORKEYONLYONEACTIVE";
              }
              if (param_1 == -0x7789fea2) {
                return L"DDERR_NOZOVERLAYHW";
              }
              if (param_1 == -0x7789fe98) {
                return L"DDERR_OUTOFCAPS";
              }
              if (param_1 == -0x7789fe84) {
                return L"D3DERR_OUTOFVIDEOMEMORY";
              }
              if (param_1 == -0x7789fe82) {
                return L"DDERR_OVERLAYCANTCLIP";
              }
            }
            else {
              if (param_1 == -0x7789fe7d) {
                return L"DDERR_PALETTEBUSY";
              }
              if (param_1 == -0x7789fe70) {
                return L"DDERR_COLORKEYNOTSET";
              }
              if (param_1 == -0x7789fe66) {
                return L"DDERR_SURFACEALREADYATTACHED";
              }
              if (param_1 == -0x7789fe5c) {
                return L"DDERR_SURFACEALREADYDEPENDENT";
              }
            }
          }
          else if (param_1 < -0x7789fe29) {
            if (param_1 == -0x7789fe2a) {
              return L"DDERR_TOOBIGHEIGHT";
            }
            if (param_1 == -0x7789fe4d) {
              return L"DDERR_CANTLOCKSURFACE";
            }
            if (param_1 == -0x7789fe48) {
              return L"DDERR_SURFACEISOBSCURED";
            }
            if (param_1 == -0x7789fe3e) {
              return L"DDERR_SURFACELOST";
            }
            if (param_1 == -0x7789fe34) {
              return L"DDERR_SURFACENOTATTACHED";
            }
          }
          else {
            if (param_1 == -0x7789fe20) {
              return L"DDERR_TOOBIGSIZE";
            }
            if (param_1 == -0x7789fe16) {
              return L"DDERR_TOOBIGWIDTH";
            }
            if (param_1 == -0x7789fe02) {
              return L"DDERR_UNSUPPORTEDFORMAT";
            }
          }
        }
        else {
          switch(param_1) {
          case -0x7789fdf7:
            return L"DDERR_INVALIDSTREAM";
          case -0x7789fde7:
            return L"DDERR_VERTICALBLANKINPROGRESS";
          case -0x7789fde4:
            return L"DDERR_WASSTILLDRAWING";
          case -0x7789fde2:
            return L"DDERR_DDSCAPSCOMPLEXREQUIRED";
          case -0x7789fdd0:
            return L"DDERR_XALIGN";
          case -0x7789fdcf:
            return L"DDERR_INVALIDDIRECTDRAWGUID";
          case -0x7789fdce:
            return L"DDERR_DIRECTDRAWALREADYCREATED";
          case -0x7789fdcd:
            return L"DDERR_NODIRECTDRAWHW";
          case -0x7789fdcc:
            return L"DDERR_PRIMARYSURFACEALREADYEXISTS";
          case -0x7789fdcb:
            return L"DDERR_NOEMULATION";
          case -0x7789fdca:
            return L"DDERR_REGIONTOOSMALL";
          case -0x7789fdc9:
            return L"DDERR_CLIPPERISUSINGHWND";
          case -0x7789fdc8:
            return L"DDERR_NOCLIPPERATTACHED";
          case -0x7789fdc7:
            return L"DDERR_NOHWND";
          case -0x7789fdc6:
            return L"DDERR_HWNDSUBCLASSED";
          case -0x7789fdc5:
            return L"DDERR_HWNDALREADYSET";
          case -0x7789fdc4:
            return L"DDERR_NOPALETTEATTACHED";
          case -0x7789fdc3:
            return L"DDERR_NOPALETTEHW";
          }
        }
      }
      else {
        switch(param_1) {
        case -0x7789fdc1:
          return L"DDERR_NOBLTHW";
        case -0x7789fdc0:
          return L"DDERR_NODDROPSHW";
        case -0x7789fdbf:
          return L"DDERR_OVERLAYNOTVISIBLE";
        case -0x7789fdbe:
          return L"DDERR_NOOVERLAYDEST";
        case -0x7789fdbd:
          return L"DDERR_INVALIDPOSITION";
        case -0x7789fdbc:
          return L"DDERR_NOTAOVERLAYSURFACE";
        case -0x7789fdbb:
          return L"DDERR_EXCLUSIVEMODEALREADYSET";
        case -0x7789fdba:
          return L"DDERR_NOTFLIPPABLE";
        case -0x7789fdb9:
          return L"DDERR_CANTDUPLICATE";
        case -0x7789fdb8:
          return L"DDERR_NOTLOCKED";
        case -0x7789fdb7:
          return L"DDERR_CANTCREATEDC";
        case -0x7789fdb6:
          return L"DDERR_NODC";
        case -0x7789fdb5:
          return L"DDERR_WRONGMODE";
        case -0x7789fdb4:
          return L"DDERR_IMPLICITLYCREATED";
        case -0x7789fdb3:
          return L"DDERR_NOTPALETTIZED";
        case -0x7789fdb2:
          return L"DDERR_UNSUPPORTEDMODE";
        case -0x7789fdb1:
          return L"DDERR_NOMIPMAPHW";
        case -0x7789fdb0:
          return L"DDERR_INVALIDSURFACETYPE";
        case -0x7789fda8:
          return L"DDERR_NOOPTIMIZEHW";
        case -0x7789fda7:
          return L"DDERR_NOTLOADED";
        case -0x7789fda6:
          return L"DDERR_NOFOCUSWINDOW";
        case -0x7789fda5:
          return L"DDERR_NOTONMIPMAPSUBLEVEL";
        case -0x7789fd94:
          return L"DDERR_DCALREADYCREATED";
        case -0x7789fd8a:
          return L"DDERR_NONONLOCALVIDMEM";
        case -0x7789fd80:
          return L"DDERR_CANTPAGELOCK";
        case -0x7789fd6c:
          return L"DDERR_CANTPAGEUNLOCK";
        case -0x7789fd58:
          return L"DDERR_NOTPAGELOCKED";
        case -0x7789fd4e:
          return L"DDERR_MOREDATA";
        case -0x7789fd4d:
          return L"DDERR_EXPIRED";
        case -0x7789fd4c:
          return L"DDERR_TESTFINISHED";
        case -0x7789fd4b:
          return L"DDERR_NEWMODE";
        case -0x7789fd4a:
          return L"DDERR_D3DNOTINITIALIZED";
        case -0x7789fd49:
          return L"DDERR_VIDEONOTACTIVE";
        case -0x7789fd48:
          return L"DDERR_NOMONITORINFORMATION";
        case -0x7789fd47:
          return L"DDERR_NODRIVERSUPPORT";
        case -0x7789fd45:
          return L"DDERR_DEVICEDOESNTOWNSURFACE";
        }
      }
    }
    else if (param_1 < -0x7789f7e7) {
      if (param_1 == -0x7789f7e8) {
        return L"D3DERR_WRONGTEXTUREFORMAT";
      }
      switch(param_1) {
      case -0x7789fcad:
        return L"DXFILEERR_BADVALUE";
      case -0x7789fcac:
        return L"DXFILEERR_BADTYPE";
      case -0x7789fcab:
        return L"DXFILEERR_BADSTREAMHANDLE";
      case -0x7789fcaa:
        return L"DXFILEERR_BADALLOC";
      case -0x7789fca9:
        return L"DXFILEERR_NOTFOUND";
      case -0x7789fca8:
        return L"DXFILEERR_NOTDONEYET";
      case -0x7789fca7:
        return L"DXFILEERR_FILENOTFOUND";
      case -0x7789fca6:
        return L"DXFILEERR_RESOURCENOTFOUND";
      case -0x7789fca5:
        return L"DXFILEERR_URLNOTFOUND";
      case -0x7789fca4:
        return L"DXFILEERR_BADRESOURCE";
      case -0x7789fca3:
        return L"DXFILEERR_BADFILETYPE";
      case -0x7789fca2:
        return L"DXFILEERR_BADFILEVERSION";
      case -0x7789fca1:
        return L"DXFILEERR_BADFILEFLOATSIZE";
      case -0x7789fca0:
        return L"DXFILEERR_BADFILECOMPRESSIONTYPE";
      case -0x7789fc9f:
        return L"DXFILEERR_BADFILE";
      case -0x7789fc9e:
        return L"DXFILEERR_PARSEERROR";
      case -0x7789fc9d:
        return L"DXFILEERR_NOTEMPLATE";
      case -0x7789fc9c:
        return L"DXFILEERR_BADARRAYSIZE";
      case -0x7789fc9b:
        return L"DXFILEERR_BADDATAREFERENCE";
      case -0x7789fc9a:
        return L"DXFILEERR_INTERNALERROR";
      case -0x7789fc99:
        return L"DXFILEERR_NOMOREOBJECTS";
      case -0x7789fc98:
        return L"DXFILEERR_BADINTRINSICS";
      case -0x7789fc97:
        return L"DXFILEERR_NOMORESTREAMHANDLES";
      case -0x7789fc96:
        return L"DXFILEERR_NOMOREDATA";
      case -0x7789fc95:
        return L"DXFILEERR_BADCACHEFILE";
      case -0x7789fc94:
        return L"DXFILEERR_NOINTERNET";
      }
    }
    else if (param_1 < -0x7789f799) {
      if (param_1 == -0x7789f79a) {
        return L"D3DERR_NOTFOUND";
      }
      switch(param_1) {
      case -0x7789f7e7:
        return L"D3DERR_UNSUPPORTEDCOLOROPERATION";
      case -0x7789f7e6:
        return L"D3DERR_UNSUPPORTEDCOLORARG";
      case -0x7789f7e5:
        return L"D3DERR_UNSUPPORTEDALPHAOPERATION";
      case -0x7789f7e4:
        return L"D3DERR_UNSUPPORTEDALPHAARG";
      case -0x7789f7e3:
        return L"D3DERR_TOOMANYOPERATIONS";
      case -0x7789f7e2:
        return L"D3DERR_CONFLICTINGTEXTUREFILTER";
      case -0x7789f7e1:
        return L"D3DERR_UNSUPPORTEDFACTORVALUE";
      case -0x7789f7df:
        return L"D3DERR_CONFLICTINGRENDERSTATE";
      case -0x7789f7de:
        return L"D3DERR_UNSUPPORTEDTEXTUREFILTER";
      case -0x7789f7da:
        return L"D3DERR_CONFLICTINGTEXTUREPALETTE";
      case -0x7789f7d9:
        return L"D3DERR_DRIVERINTERNALERROR";
      }
    }
    else if (param_1 < -0x7787ff9b) {
      if (param_1 == -0x7787ff9c) {
        return L"DSERR_BADFORMAT";
      }
      if (param_1 < -0x7789f4aa) {
        if (param_1 == -0x7789f4ab) {
          return L"D3DXERR_INVALIDMESH";
        }
        if (param_1 < -0x7789f794) {
          if (param_1 == -0x7789f795) {
            return L"D3DERR_INVALIDDEVICE";
          }
          if (param_1 == -0x7789f799) {
            return L"D3DERR_MOREDATA";
          }
          if (param_1 == -0x7789f798) {
            return L"D3DERR_DEVICELOST";
          }
          if (param_1 == -0x7789f797) {
            return L"D3DERR_DEVICENOTRESET";
          }
          if (param_1 == -0x7789f796) {
            return L"D3DERR_NOTAVAILABLE";
          }
        }
        else {
          if (param_1 == -0x7789f794) {
            return L"D3DERR_INVALIDCALL";
          }
          if (param_1 == -0x7789f793) {
            return L"D3DERR_DRIVERINVALIDCALL";
          }
          if (param_1 == -0x7789f4ac) {
            return L"D3DXERR_CANNOTMODIFYINDEXBUFFER";
          }
        }
      }
      else if (param_1 < -0x7787fff5) {
        if (param_1 == -0x7787fff6) {
          return L"DSERR_ALLOCATED";
        }
        if (param_1 == -0x7789f4aa) {
          return L"D3DXERR_CANNOTATTRSORT";
        }
        if (param_1 == -0x7789f4a9) {
          return L"D3DXERR_SKINNINGNOTSUPPORTED";
        }
        if (param_1 == -0x7789f4a8) {
          return L"D3DXERR_TOOMANYINFLUENCES";
        }
        if (param_1 == -0x7789f4a7) {
          return L"D3DXERR_INVALIDDATA";
        }
      }
      else {
        if (param_1 == -0x7787ffe2) {
          return L"DSERR_CONTROLUNAVAIL";
        }
        if (param_1 == -0x7787ffce) {
          return L"DSERR_INVALIDCALL";
        }
        if (param_1 == -0x7787ffba) {
          return L"DSERR_PRIOLEVELNEEDED";
        }
      }
    }
    else if (param_1 < -0x7787ff2d) {
      if (param_1 == -0x7787ff2e) {
        return L"DSERR_BADSENDBUFFERGUID";
      }
      if (param_1 < -0x7787ff55) {
        if (param_1 == -0x7787ff56) {
          return L"DSERR_UNINITIALIZED";
        }
        if (param_1 == -0x7787ff88) {
          return L"DSERR_NODRIVER";
        }
        if (param_1 == -0x7787ff7e) {
          return L"DSERR_ALREADYINITIALIZED";
        }
        if (param_1 == -0x7787ff6a) {
          return L"DSERR_BUFFERLOST";
        }
        if (param_1 == -0x7787ff60) {
          return L"DSERR_OTHERAPPHASPRIO";
        }
      }
      else {
        if (param_1 == -0x7787ff4c) {
          return L"DSERR_BUFFERTOOSMALL";
        }
        if (param_1 == -0x7787ff42) {
          return L"DSERR_DS8_REQUIRED";
        }
        if (param_1 == -0x7787ff38) {
          return L"DSERR_SENDLOOP";
        }
      }
    }
    else {
      switch(param_1) {
      case -0x7787eeff:
        return L"DMUS_E_DRIVER_FAILED";
      case -0x7787eefe:
        return L"DMUS_E_PORTS_OPEN";
      case -0x7787eefd:
        return L"DMUS_E_DEVICE_IN_USE";
      case -0x7787eefc:
        return L"DMUS_E_INSUFFICIENTBUFFER";
      case -0x7787eefb:
        return L"DMUS_E_BUFFERNOTSET";
      case -0x7787eefa:
        return L"DMUS_E_BUFFERNOTAVAILABLE";
      case -0x7787eef8:
        return L"DMUS_E_NOTADLSCOL";
      case -0x7787eef7:
        return L"DMUS_E_INVALIDOFFSET";
      }
    }
  }
  else if (param_1 < -0x7787ee8f) {
    if (param_1 == -0x7787ee90) {
      return L"DMUS_E_NO_MASTER_CLOCK";
    }
    switch(param_1) {
    case -0x7787eeed:
      return L"DMUS_E_INVALIDPOS";
    case -0x7787eeec:
      return L"DMUS_E_INVALIDPATCH";
    case -0x7787eeeb:
      return L"DMUS_E_CANNOTSEEK";
    case -0x7787eeea:
      return L"DMUS_E_CANNOTWRITE";
    case -0x7787eee9:
      return L"DMUS_E_CHUNKNOTFOUND";
    case -0x7787eee7:
      return L"DMUS_E_INVALID_DOWNLOADID";
    case -0x7787eee0:
      return L"DMUS_E_NOT_DOWNLOADED_TO_PORT";
    case -0x7787eedf:
      return L"DMUS_E_ALREADY_DOWNLOADED";
    case -0x7787eede:
      return L"DMUS_E_UNKNOWN_PROPERTY";
    case -0x7787eedd:
      return L"DMUS_E_SET_UNSUPPORTED";
    case -0x7787eedc:
      return L"DMUS_E_GET_UNSUPPORTED";
    case -0x7787eedb:
      return L"DMUS_E_NOTMONO";
    case -0x7787eeda:
      return L"DMUS_E_BADARTICULATION";
    case -0x7787eed9:
      return L"DMUS_E_BADINSTRUMENT";
    case -0x7787eed8:
      return L"DMUS_E_BADWAVELINK";
    case -0x7787eed7:
      return L"DMUS_E_NOARTICULATION";
    case -0x7787eed6:
      return L"DMUS_E_NOTPCM";
    case -0x7787eed5:
      return L"DMUS_E_BADWAVE";
    case -0x7787eed4:
      return L"DMUS_E_BADOFFSETTABLE";
    case -0x7787eed3:
      return L"DMUS_E_UNKNOWNDOWNLOAD";
    case -0x7787eed2:
      return L"DMUS_E_NOSYNTHSINK";
    case -0x7787eed1:
      return L"DMUS_E_ALREADYOPEN";
    case -0x7787eed0:
      return L"DMUS_E_ALREADYCLOSED";
    case -0x7787eecf:
      return L"DMUS_E_SYNTHNOTCONFIGURED";
    case -0x7787eece:
      return L"DMUS_E_SYNTHACTIVE";
    case -0x7787eecd:
      return L"DMUS_E_CANNOTREAD";
    case -0x7787eecc:
      return L"DMUS_E_DMUSIC_RELEASED";
    case -0x7787eecb:
      return L"DMUS_E_BUFFER_EMPTY";
    case -0x7787eeca:
      return L"DMUS_E_BUFFER_FULL";
    case -0x7787eec9:
      return L"DMUS_E_PORT_NOT_CAPTURE";
    case -0x7787eec8:
      return L"DMUS_E_PORT_NOT_RENDER";
    case -0x7787eec7:
      return L"DMUS_E_DSOUND_NOT_SET";
    case -0x7787eec6:
      return L"DMUS_E_ALREADY_ACTIVATED";
    case -0x7787eec5:
      return L"DMUS_E_INVALIDBUFFER";
    case -0x7787eec4:
      return L"DMUS_E_WAVEFORMATNOTSUPPORTED";
    case -0x7787eec3:
      return L"DMUS_E_SYNTHINACTIVE";
    case -0x7787eec2:
      return L"DMUS_E_DSOUND_ALREADY_SET";
    case -0x7787eec1:
      return L"DMUS_E_INVALID_EVENT";
    case -0x7787eeb0:
      return L"DMUS_E_UNSUPPORTED_STREAM";
    case -0x7787eeaf:
      return L"DMUS_E_ALREADY_INITED";
    case -0x7787eeae:
      return L"DMUS_E_INVALID_BAND";
    case -0x7787eeab:
      return L"DMUS_E_TRACK_HDR_NOT_FIRST_CK";
    case -0x7787eeaa:
      return L"DMUS_E_TOOL_HDR_NOT_FIRST_CK";
    case -0x7787eea9:
      return L"DMUS_E_INVALID_TRACK_HDR";
    case -0x7787eea8:
      return L"DMUS_E_INVALID_TOOL_HDR";
    case -0x7787eea7:
      return L"DMUS_E_ALL_TOOLS_FAILED";
    case -0x7787eea0:
      return L"DMUS_E_ALL_TRACKS_FAILED";
    case -0x7787ee9f:
      return L"DSERR_OBJECTNOTFOUND";
    case -0x7787ee9e:
      return L"DMUS_E_NOT_INIT";
    case -0x7787ee9d:
      return L"DMUS_E_TYPE_DISABLED";
    case -0x7787ee9c:
      return L"DMUS_E_TYPE_UNSUPPORTED";
    case -0x7787ee9b:
      return L"DMUS_E_TIME_PAST";
    case -0x7787ee9a:
      return L"DMUS_E_TRACK_NOT_FOUND";
    case -0x7787ee99:
      return L"DMUS_E_TRACK_NO_CLOCKTIME_SUPPORT";
    }
  }
  else if (param_1 < 3) {
    if (param_1 == 2) {
      return L"ERROR_FILE_NOT_FOUND";
    }
    if (param_1 < -0x7787ede6) {
      if (param_1 == -0x7787ede7) {
        return L"DMUS_E_INVALID_SCRIPTTRACK";
      }
      if (param_1 < -0x7787edfb) {
        if (param_1 == -0x7787edfc) {
          return L"DMUS_E_ALREADY_SENT";
        }
        if (param_1 < -0x7787ee7a) {
          if (param_1 == -0x7787ee7b) {
            return L"DMUS_E_LOADER_OBJECTNOTFOUND";
          }
          if (param_1 == -0x7787ee80) {
            return L"DMUS_E_LOADER_NOCLASSID";
          }
          if (param_1 == -0x7787ee7f) {
            return L"DMUS_E_LOADER_BADPATH";
          }
          if (param_1 == -0x7787ee7e) {
            return L"DMUS_E_LOADER_FAILEDOPEN";
          }
          if (param_1 == -0x7787ee7d) {
            return L"DMUS_E_LOADER_FORMATNOTSUPPORTED";
          }
          if (param_1 == -0x7787ee7c) {
            return L"DMUS_E_LOADER_FAILEDCREATE";
          }
        }
        else {
          if (param_1 == -0x7787ee7a) {
            return L"DMUS_E_LOADER_NOFILENAME";
          }
          if (param_1 == -0x7787ee00) {
            return L"DMUS_E_INVALIDFILE";
          }
          if (param_1 == -0x7787edff) {
            return L"DMUS_E_ALREADY_EXISTS";
          }
          if (param_1 == -0x7787edfe) {
            return L"DMUS_E_OUT_OF_RANGE";
          }
          if (param_1 == -0x7787edfd) {
            return L"DMUS_E_SEGMENT_INIT_FAILED";
          }
        }
      }
      else {
        switch(param_1) {
        case -0x7787edfb:
          return L"DMUS_E_CANNOT_FREE";
        case -0x7787edfa:
          return L"DMUS_E_CANNOT_OPEN_PORT";
        case -0x7787edf9:
          return L"DMUS_E_CANNOT_CONVERT";
        case -0x7787edf0:
          return L"DMUS_E_DESCEND_CHUNK_FAIL";
        case -0x7787edef:
          return L"DMUS_E_NOT_LOADED";
        case -0x7787eded:
          return L"DMUS_E_SCRIPT_LANGUAGE_INCOMPATIBLE";
        case -0x7787edec:
          return L"DMUS_E_SCRIPT_UNSUPPORTED_VARTYPE";
        case -0x7787edeb:
          return L"DMUS_E_SCRIPT_ERROR_IN_SCRIPT";
        case -0x7787edea:
          return L"DMUS_E_SCRIPT_CANTLOAD_OLEAUT32";
        case -0x7787ede9:
          return L"DMUS_E_SCRIPT_LOADSCRIPT_ERROR";
        case -0x7787ede8:
          return L"DMUS_E_SCRIPT_INVALID_FILE";
        }
      }
    }
    else if (param_1 < 1) {
      if (param_1 == 0) {
        return L"S_OK";
      }
      switch(param_1) {
      case -0x7787ede6:
        return L"DMUS_E_SCRIPT_VARIABLE_NOT_FOUND";
      case -0x7787ede5:
        return L"DMUS_E_SCRIPT_ROUTINE_NOT_FOUND";
      case -0x7787ede4:
        return L"DMUS_E_SCRIPT_CONTENT_READONLY";
      case -0x7787ede3:
        return L"DMUS_E_SCRIPT_NOT_A_REFERENCE";
      case -0x7787ede2:
        return L"DMUS_E_SCRIPT_VALUE_NOT_SUPPORTED";
      case -0x7787ede0:
        return L"DMUS_E_INVALID_SEGMENTTRIGGERTRACK";
      case -0x7787eddf:
        return L"DMUS_E_INVALID_LYRICSTRACK";
      case -0x7787edde:
        return L"DMUS_E_INVALID_PARAMCONTROLTRACK";
      case -0x7787eddd:
        return L"DMUS_E_AUDIOVBSCRIPT_SYNTAXERROR";
      case -0x7787eddc:
        return L"DMUS_E_AUDIOVBSCRIPT_RUNTIMEERROR";
      case -0x7787eddb:
        return L"DMUS_E_AUDIOVBSCRIPT_OPERATIONFAILURE";
      case -0x7787edda:
        return L"DMUS_E_AUDIOPATHS_NOT_VALID";
      case -0x7787edd9:
        return L"DMUS_E_AUDIOPATHS_IN_USE";
      case -0x7787edd8:
        return L"DMUS_E_NO_AUDIOPATH_CONFIG";
      case -0x7787edd7:
        return L"DMUS_E_AUDIOPATH_INACTIVE";
      case -0x7787edd6:
        return L"DMUS_E_AUDIOPATH_NOBUFFER";
      case -0x7787edd5:
        return L"DMUS_E_AUDIOPATH_NOPORT";
      case -0x7787edd4:
        return L"DMUS_E_NO_AUDIOPATH";
      case -0x7787edd3:
        return L"DMUS_E_INVALIDCHUNK";
      case -0x7787edd2:
        return L"DMUS_E_AUDIOPATH_NOGLOBALFXBUFFER";
      case -0x7787edd1:
        return L"DMUS_E_INVALID_CONTAINER_OBJECT";
      }
    }
    else if (param_1 == 1) {
      return L"S_FALSE";
    }
  }
  else if (param_1 < 0x40104) {
    if (param_1 == 0x40103) {
      return L"VFW_S_NO_MORE_ITEMS";
    }
    if (param_1 < 9) {
      if (param_1 == 8) {
        return L"ERROR_NOT_ENOUGH_MEMORY";
      }
      if (param_1 == 3) {
        return L"ERROR_PATH_NOT_FOUND";
      }
      if (param_1 == 4) {
        return L"ERROR_TOO_MANY_OPEN_FILES";
      }
      if (param_1 == 5) {
        return L"ERROR_ACCESS_DENIED";
      }
      if (param_1 == 6) {
        return L"ERROR_INVALID_HANDLE";
      }
    }
    else {
      if (param_1 == 9) {
        return L"ERROR_INVALID_BLOCK";
      }
      if (param_1 == 10) {
        return L"ERROR_BAD_ENVIRONMENT";
      }
      if (param_1 == 0xb) {
        return L"ERROR_BAD_FORMAT";
      }
      if (param_1 == 0xe) {
        return L"ERROR_OUTOFMEMORY";
      }
    }
  }
  else if (param_1 < 0x4028e) {
    if (param_1 == 0x4028d) {
      return L"VFW_S_DVD_NOT_ACCURATE";
    }
    if (param_1 < 0x4025b) {
      if (param_1 == 0x4025a) {
        return L"VFW_S_RPZA";
      }
      if (param_1 < 0x40247) {
        if (param_1 == 0x40246) {
          return L"VFW_S_CONNECTIONS_DEFERRED";
        }
        if (param_1 == 0x4022d) {
          return L"VFW_S_DUPLICATE_NAME";
        }
        if (param_1 == 0x40237) {
          return L"VFW_S_STATE_INTERMEDIATE";
        }
        if (param_1 == 0x40242) {
          return L"VFW_S_PARTIAL_RENDER";
        }
        if (param_1 == 0x40245) {
          return L"VFW_S_SOME_DATA_IGNORED";
        }
      }
      else {
        if (param_1 == 0x40250) {
          return L"VFW_S_RESOURCE_NOT_NEEDED";
        }
        if (param_1 == 0x40254) {
          return L"VFW_S_MEDIA_TYPE_IGNORED";
        }
        if (param_1 == 0x40257) {
          return L"VFW_S_VIDEO_NOT_RENDERED";
        }
        if (param_1 == 0x40258) {
          return L"VFW_S_AUDIO_NOT_RENDERED";
        }
      }
    }
    else if (param_1 < 0x40271) {
      if (param_1 == 0x40270) {
        return L"VFW_S_NO_STOP_TIME";
      }
      if (param_1 == 0x40260) {
        return L"VFW_S_ESTIMATED";
      }
      if (param_1 == 0x40263) {
        return L"VFW_S_RESERVED";
      }
      if (param_1 == 0x40267) {
        return L"VFW_S_STREAM_OFF";
      }
      if (param_1 == 0x40268) {
        return L"VFW_S_CANT_CUE";
      }
    }
    else {
      if (param_1 == 0x4027e) {
        return L"VFW_S_NOPREVIEWPIN";
      }
      if (param_1 == 0x40280) {
        return L"VFW_S_DVD_NON_ONE_SEQUENTIAL";
      }
      if (param_1 == 0x4028c) {
        return L"VFW_S_DVD_CHANNEL_CONTENTS_NOT_AVAILABLE";
      }
    }
  }
  else if (param_1 < 0x8781202) {
    if (param_1 == 0x8781201) {
      return L"DMUS_S_FREE";
    }
    if (param_1 < 0x8780015) {
      if (param_1 == 0x8780014) {
        return L"DS_INCOMPLETE";
      }
      if (param_1 == 0x150005) {
        return L"DV_FULLDUPLEX";
      }
      if (param_1 == 0x15000a) {
        return L"DV_HALFDUPLEX";
      }
      if (param_1 == 0x150010) {
        return L"DV_PENDING";
      }
      if (param_1 == 0x878000a) {
        return L"DS_NO_VIRTUALIZATION";
      }
    }
    else {
      if (param_1 == 0x8781091) {
        return L"DMUS_S_PARTIALLOAD";
      }
      if (param_1 == 0x8781092) {
        return L"DMUS_S_PARTIALDOWNLOAD";
      }
      if (param_1 == 0x8781200) {
        return L"DMUS_S_REQUEUE";
      }
    }
  }
  else if (param_1 < 0x8781214) {
    if (param_1 == 0x8781213) {
      return L"DMUS_S_UP_OCTAVE";
    }
    if (param_1 == 0x8781202) {
      return L"DMUS_S_END";
    }
    if (param_1 == 0x8781210) {
      return L"DMUS_S_STRING_TRUNCATED";
    }
    if (param_1 == 0x8781211) {
      return L"DMUS_S_LAST_TOOL";
    }
    if (param_1 == 0x8781212) {
      return L"DMUS_S_OVER_CHORD";
    }
  }
  else {
    if (param_1 == 0x8781214) {
      return L"DMUS_S_DOWN_OCTAVE";
    }
    if (param_1 == 0x8781215) {
      return L"DMUS_S_NOBUFFERCONTROL";
    }
    if (param_1 == 0x8781216) {
      return L"DMUS_S_GARBAGE_COLLECTED";
    }
  }
  return L"Unknown";
}


