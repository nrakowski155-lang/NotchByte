// rea decompile_all
// name: FUN_10028d904
// address: 0x10028d904
// body: available
// range: 0x10028d904-0x10028df1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10028d904(long param_1,ulong param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  
  uVar14 = (uint)(param_2 >> 0x20);
  uVar13 = uVar14 >> 0x1e;
  iVar11 = (int)param_1;
  iVar3 = (int)((ulong)param_1 >> 0x20);
  if (uVar14 >> 0x1e < 2) {
    if (uVar13 == 0) {
      uVar12 = param_2 >> 0x30 & 0xff;
    }
    else {
      lVar4 = (long)iVar11;
LAB_10028d958:
      if (lVar4 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10028d960);
        (*pcVar2)();
      }
      if (param_2 >> 0x3e == 2) {
        uVar12 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
        if (SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10))) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10028df04);
          (*pcVar2)();
        }
      }
      else {
        if (SBORROW4(iVar3,iVar11)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10028df1c);
          (*pcVar2)();
        }
        uVar12 = (ulong)(iVar3 - iVar11);
      }
    }
  }
  else {
    if (uVar13 == 2) {
      lVar4 = *(long *)(param_1 + 0x10);
      goto LAB_10028d958;
    }
    uVar12 = 0;
  }
  if (DAT_100771238 != -1) {
    _swift_once(&DAT_100771238,FUN_10028dfe4);
  }
  uVar9 = (uint)(DAT_100771a58 >> 0x20);
  uVar8 = uVar9 >> 0x1e;
  if (uVar9 >> 0x1e < 2) {
    if (uVar8 == 0) {
      uVar5 = DAT_100771a58 >> 0x30 & 0xff;
    }
    else {
      iVar7 = (int)((ulong)DAT_100771a50 >> 0x20);
      if (SBORROW4(iVar7,(int)DAT_100771a50)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10028de94);
        (*pcVar2)();
      }
      uVar5 = (ulong)(iVar7 - (int)DAT_100771a50);
    }
  }
  else if (uVar8 == 2) {
    uVar5 = *(long *)(DAT_100771a50 + 0x18) - *(long *)(DAT_100771a50 + 0x10);
    if (SBORROW8(*(long *)(DAT_100771a50 + 0x18),*(long *)(DAT_100771a50 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028d9b0);
      (*pcVar2)();
    }
  }
  else {
    uVar5 = 0;
  }
  if (SCARRY8(uVar5,4)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10028de8c);
    (*pcVar2)();
  }
  if (SCARRY8(uVar5 + 4,4)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10028de90);
    (*pcVar2)();
  }
  if ((long)(uVar5 + 8) <= (long)uVar12) {
    uVar9 = 0;
    __Foundation_Data__Representation_subscript_getter____Swift_Int___>_Swift_UInt8
              (0,param_1,param_2);
    if ((uVar9 & 0xff) == 0x30) {
      uVar9 = 1;
      __Foundation_Data__Representation_subscript_getter____Swift_Int___>_Swift_UInt8
                (1,param_1,param_2);
      if ((uVar9 & 0xff) == 0x82) {
        uVar12 = 2;
        __Foundation_Data__Representation_subscript_getter____Swift_Int___>_Swift_UInt8
                  (2,param_1,param_2);
        uVar5 = 3;
        __Foundation_Data__Representation_subscript_getter____Swift_Int___>_Swift_UInt8
                  (3,param_1,param_2);
        uVar14 = uVar14 >> 0x1e;
        if (uVar14 < 2) {
          if (uVar13 == 0) {
            uVar6 = param_2 >> 0x30 & 0xff;
          }
          else {
            if (SBORROW4(iVar3,iVar11)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10028de9c);
              (*pcVar2)();
            }
            uVar6 = (ulong)(iVar3 - iVar11);
          }
        }
        else if (uVar13 == 2) {
          uVar6 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
          if (SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10))) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10028da68);
            (*pcVar2)();
          }
        }
        else {
          uVar6 = 0;
        }
        if (SBORROW8(uVar6,4)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10028de98);
          (*pcVar2)();
        }
        if ((uVar5 & 0xff | (uVar12 & 0xff) << 8) == uVar6 - 4) {
          FUN_10008645c(param_1,param_2);
          FUN_10027c0c8(&local_80,4,param_1,param_2);
          uVar13 = (uint)(DAT_100771a58 >> 0x20);
          uVar9 = uVar13 >> 0x1e;
          if (uVar13 >> 0x1e < 2) {
            if (uVar9 == 0) {
              uVar12 = DAT_100771a58 >> 0x30 & 0xff;
            }
            else {
              iVar7 = (int)((ulong)DAT_100771a50 >> 0x20);
              if (SBORROW4(iVar7,(int)DAT_100771a50)) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dea4);
                (*pcVar2)();
              }
              uVar12 = (ulong)(iVar7 - (int)DAT_100771a50);
            }
          }
          else if (uVar9 == 2) {
            uVar12 = *(long *)(DAT_100771a50 + 0x18) - *(long *)(DAT_100771a50 + 0x10);
            if (SBORROW8(*(long *)(DAT_100771a50 + 0x18),*(long *)(DAT_100771a50 + 0x10))) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10028daf0);
              (*pcVar2)();
            }
          }
          else {
            uVar12 = 0;
          }
          FUN_10027bf84(&local_70,uVar12,local_80,uStack_78);
          uVar1 = uStack_68;
          uVar5 = local_70;
          uVar12 = DAT_100771a58;
          lVar4 = DAT_100771a50;
          FUN_10008645c(DAT_100771a50,DAT_100771a58);
          uVar6 = uVar5;
          FUN_10028f274(uVar5,uVar1,lVar4,uVar12);
          FUN_1000863a4(lVar4,uVar12);
          FUN_1000863a4(uVar5,uVar1);
          if ((uVar6 & 1) != 0) {
            uVar13 = (uint)(DAT_100771a58 >> 0x20);
            uVar9 = uVar13 >> 0x1e;
            if (uVar13 >> 0x1e < 2) {
              if (uVar9 == 0) {
                uVar12 = DAT_100771a58 >> 0x30 & 0xff;
              }
              else {
                iVar7 = (int)((ulong)DAT_100771a50 >> 0x20);
                if (SBORROW4(iVar7,(int)DAT_100771a50)) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10028deb0);
                  (*pcVar2)();
                }
                uVar12 = (ulong)(iVar7 - (int)DAT_100771a50);
              }
            }
            else if (uVar9 == 2) {
              uVar12 = *(long *)(DAT_100771a50 + 0x18) - *(long *)(DAT_100771a50 + 0x10);
              if (SBORROW8(*(long *)(DAT_100771a50 + 0x18),*(long *)(DAT_100771a50 + 0x10))) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x10028db8c);
                (*pcVar2)();
              }
            }
            else {
              uVar12 = 0;
            }
            lVar4 = uVar12 + 4;
            if (SCARRY8(uVar12,4)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dea0);
              (*pcVar2)();
            }
            __Foundation_Data__Representation_subscript_getter____Swift_Int___>_Swift_UInt8
                      (lVar4,param_1,param_2);
            if (((uint)lVar4 & 0xff) == 4) {
              uVar13 = (uint)(DAT_100771a58 >> 0x20);
              uVar9 = uVar13 >> 0x1e;
              if (uVar13 >> 0x1e < 2) {
                if (uVar9 == 0) {
                  uVar12 = DAT_100771a58 >> 0x30 & 0xff;
                }
                else {
                  iVar7 = (int)((ulong)DAT_100771a50 >> 0x20);
                  if (SBORROW4(iVar7,(int)DAT_100771a50)) {
                    /* WARNING: Does not return */
                    pcVar2 = (code *)SoftwareBreakpoint(1,0x10028ded0);
                    (*pcVar2)();
                  }
                  uVar12 = (ulong)(iVar7 - (int)DAT_100771a50);
                }
              }
              else if (uVar9 == 2) {
                uVar12 = *(long *)(DAT_100771a50 + 0x18) - *(long *)(DAT_100771a50 + 0x10);
                if (SBORROW8(*(long *)(DAT_100771a50 + 0x18),*(long *)(DAT_100771a50 + 0x10))) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dbf8);
                  (*pcVar2)();
                }
              }
              else {
                uVar12 = 0;
              }
              if (SCARRY8(uVar12,4)) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dea8);
                (*pcVar2)();
              }
              lVar4 = uVar12 + 5;
              if (SCARRY8(uVar12 + 4,1)) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x10028deac);
                (*pcVar2)();
              }
              __Foundation_Data__Representation_subscript_getter____Swift_Int___>_Swift_UInt8
                        (lVar4,param_1,param_2);
              if (((uint)lVar4 & 0xff) == 0x82) {
                uVar13 = (uint)(DAT_100771a58 >> 0x20);
                uVar9 = uVar13 >> 0x1e;
                if (uVar13 >> 0x1e < 2) {
                  if (uVar9 == 0) {
                    uVar12 = DAT_100771a58 >> 0x30 & 0xff;
                  }
                  else {
                    iVar7 = (int)((ulong)DAT_100771a50 >> 0x20);
                    if (SBORROW4(iVar7,(int)DAT_100771a50)) {
                    /* WARNING: Does not return */
                      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dedc);
                      (*pcVar2)();
                    }
                    uVar12 = (ulong)(iVar7 - (int)DAT_100771a50);
                  }
                }
                else if (uVar9 == 2) {
                  uVar12 = *(long *)(DAT_100771a50 + 0x18) - *(long *)(DAT_100771a50 + 0x10);
                  if (SBORROW8(*(long *)(DAT_100771a50 + 0x18),*(long *)(DAT_100771a50 + 0x10))) {
                    /* WARNING: Does not return */
                    pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dc6c);
                    (*pcVar2)();
                  }
                }
                else {
                  uVar12 = 0;
                }
                if (SCARRY8(uVar12,4)) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10028deb4);
                  (*pcVar2)();
                }
                uVar5 = uVar12 + 6;
                if (SCARRY8(uVar12 + 4,2)) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10028deb8);
                  (*pcVar2)();
                }
                __Foundation_Data__Representation_subscript_getter____Swift_Int___>_Swift_UInt8
                          (uVar5,param_1,param_2);
                uVar13 = (uint)(DAT_100771a58 >> 0x20);
                uVar9 = uVar13 >> 0x1e;
                if (uVar13 >> 0x1e < 2) {
                  if (uVar9 == 0) {
                    uVar12 = DAT_100771a58 >> 0x30 & 0xff;
                  }
                  else {
                    iVar7 = (int)((ulong)DAT_100771a50 >> 0x20);
                    if (SBORROW4(iVar7,(int)DAT_100771a50)) {
                    /* WARNING: Does not return */
                      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dee0);
                      (*pcVar2)();
                    }
                    uVar12 = (ulong)(iVar7 - (int)DAT_100771a50);
                  }
                }
                else if (uVar9 == 2) {
                  uVar12 = *(long *)(DAT_100771a50 + 0x18) - *(long *)(DAT_100771a50 + 0x10);
                  if (SBORROW8(*(long *)(DAT_100771a50 + 0x18),*(long *)(DAT_100771a50 + 0x10))) {
                    /* WARNING: Does not return */
                    pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dcd8);
                    (*pcVar2)();
                  }
                }
                else {
                  uVar12 = 0;
                }
                if (SCARRY8(uVar12,4)) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10028debc);
                  (*pcVar2)();
                }
                uVar6 = uVar12 + 7;
                if (SCARRY8(uVar12 + 4,3)) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dec0);
                  (*pcVar2)();
                }
                __Foundation_Data__Representation_subscript_getter____Swift_Int___>_Swift_UInt8
                          (uVar6,param_1,param_2);
                if (uVar14 < 2) {
                  if (uVar14 == 0) {
                    uVar12 = param_2 >> 0x30 & 0xff;
                  }
                  else {
                    if (SBORROW4(iVar3,iVar11)) {
                    /* WARNING: Does not return */
                      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dee4);
                      (*pcVar2)();
                    }
                    uVar12 = (ulong)(iVar3 - iVar11);
                  }
                }
                else if (uVar14 == 2) {
                  uVar12 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
                  if (SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10))) {
                    /* WARNING: Does not return */
                    pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dd38);
                    (*pcVar2)();
                  }
                }
                else {
                  uVar12 = 0;
                }
                if (SBORROW8(uVar12,4)) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dec4);
                  (*pcVar2)();
                }
                uVar14 = (uint)(DAT_100771a58 >> 0x20);
                uVar13 = uVar14 >> 0x1e;
                iVar3 = (int)DAT_100771a50;
                iVar11 = (int)((ulong)DAT_100771a50 >> 0x20);
                if (uVar14 >> 0x1e < 2) {
                  if (uVar13 == 0) {
                    uVar10 = DAT_100771a58 >> 0x30 & 0xff;
                  }
                  else {
                    if (SBORROW4(iVar11,iVar3)) {
                    /* WARNING: Does not return */
                      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dee8);
                      (*pcVar2)();
                    }
                    uVar10 = (ulong)(iVar11 - iVar3);
                  }
                }
                else if (uVar13 == 2) {
                  uVar10 = *(long *)(DAT_100771a50 + 0x18) - *(long *)(DAT_100771a50 + 0x10);
                  if (SBORROW8(*(long *)(DAT_100771a50 + 0x18),*(long *)(DAT_100771a50 + 0x10))) {
                    /* WARNING: Does not return */
                    pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dd8c);
                    (*pcVar2)();
                  }
                }
                else {
                  uVar10 = 0;
                }
                lVar4 = (uVar12 - 4) - uVar10;
                if (SBORROW8(uVar12 - 4,uVar10)) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10028dec8);
                  (*pcVar2)();
                }
                if (SBORROW8(lVar4,4)) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10028decc);
                  (*pcVar2)();
                }
                if (((uVar5 & 0xff) << 8 | uVar6 & 0xff) == lVar4 - 4U) {
                  if (uVar13 < 2) {
                    if (uVar13 == 0) {
                      uVar12 = DAT_100771a58 >> 0x30 & 0xff;
                    }
                    else {
                      if (SBORROW4(iVar11,iVar3)) {
                    /* WARNING: Does not return */
                        pcVar2 = (code *)SoftwareBreakpoint(1,0x10028deec);
                        (*pcVar2)();
                      }
                      uVar12 = (ulong)(iVar11 - iVar3);
                    }
                  }
                  else if (uVar13 == 2) {
                    uVar12 = *(long *)(DAT_100771a50 + 0x18) - *(long *)(DAT_100771a50 + 0x10);
                    if (SBORROW8(*(long *)(DAT_100771a50 + 0x18),*(long *)(DAT_100771a50 + 0x10))) {
                    /* WARNING: Does not return */
                      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028de20);
                      (*pcVar2)();
                    }
                  }
                  else {
                    uVar12 = 0;
                  }
                  if (SCARRY8(uVar12,4)) {
                    /* WARNING: Does not return */
                    pcVar2 = (code *)SoftwareBreakpoint(1,0x10028ded4);
                    (*pcVar2)();
                  }
                  if (SCARRY8(uVar12 + 4,4)) {
                    /* WARNING: Does not return */
                    pcVar2 = (code *)SoftwareBreakpoint(1,0x10028ded8);
                    (*pcVar2)();
                  }
                  FUN_10008645c(param_1,param_2);
                  FUN_10027c0c8(&local_70,uVar12 + 8,param_1,param_2);
                  goto LAB_10028dde8;
                }
              }
            }
          }
        }
      }
    }
  }
  local_70 = 0;
  uStack_68 = 0xf000000000000000;
LAB_10028dde8:
  auVar15._8_8_ = uStack_68;
  auVar15._0_8_ = local_70;
  return auVar15;
}

