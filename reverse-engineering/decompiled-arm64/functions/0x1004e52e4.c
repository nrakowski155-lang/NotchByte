// rea decompile_all
// name: FUN_1004e52e4
// address: 0x1004e52e4
// body: available
// range: 0x1004e52e4-0x1004e5823 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e52e4(long *param_1,long param_2)

{
  long *plVar1;
  DateComponents DVar2;
  ulong uVar3;
  undefined1 *puVar4;
  DateComponents DVar5;
  long lVar6;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long unaff_x21;
  long lVar7;
  code *pcVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  code *local_80;
  undefined1 auStack_78 [24];
  
  DVar2 = Foundation::DateComponents::typeMetadataAccessor();
  lVar7 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar4 = auStack_78 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar11 = puVar4 + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar10 = puVar11 + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar12 = puVar10 + -extraout_x12_01;
  uVar3 = 0;
  FUN_1004e2448();
  lVar6 = _TtC9SwiftDate9ISOParser::now_cmps;
  if ((uVar3 & 0x1ffffffff) == 0x2d) {
    local_80 = *(code **)(lVar7 + 0x10);
    uVar3 = param_2 + _TtC9SwiftDate9ISOParser::now_cmps;
    DVar5.unknown = puVar12;
    (*local_80)(puVar12,uVar3,DVar2.unknown);
    Foundation::DateComponents::_get_year(DVar5);
    pcVar8 = *(code **)(lVar7 + 8);
    (*pcVar8)(puVar12,DVar2.unknown);
    if ((uVar3 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e5818);
      (*pcVar8)();
    }
    plVar1 = (long *)(param_2 + _TtC9SwiftDate9ISOParser::date);
    _swift_beginAccess(plVar1,auStack_78,1,0);
    lVar7 = (long)DVar5.unknown - (long)DVar5.unknown % 100;
    if (SBORROW8((long)DVar5.unknown,(long)DVar5.unknown % 100)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e57f8);
      (*pcVar8)();
    }
    lVar9 = *param_1;
    if (SCARRY8(lVar7,lVar9)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e57fc);
      (*pcVar8)();
    }
    *plVar1 = lVar7 + lVar9;
    FUN_1004e25e4(1);
    uVar3 = 0;
    FUN_1004e2448();
    if ((uVar3 & 0x1ffffffff) != 0x57) {
      uVar3 = 0;
      FUN_1004e2448();
      if (((uVar3 >> 0x20 & 1) != 0) || ((int)uVar3 - 0x3aU < 0xfffffff6)) {
        lVar7 = lVar9 * 100;
        if (SUB168(SEXT816(lVar9) * SEXT816(100),8) != lVar7 >> 0x3f) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e5810);
          (*pcVar8)();
        }
        uVar3 = param_2 + lVar6;
        DVar5.unknown = puVar10;
        (*local_80)(puVar10,uVar3,DVar2.unknown);
        Foundation::DateComponents::_get_year(DVar5);
        (*pcVar8)(puVar10,DVar2.unknown);
        if ((uVar3 & 1) == 0) {
          if (!SCARRY8(lVar7,(long)DVar5.unknown % 100)) {
            *plVar1 = lVar7 + (long)DVar5.unknown % 100;
            plVar1[2] = 1;
            plVar1[1] = 1;
            return;
          }
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e5814);
          (*pcVar8)();
        }
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e5824);
        (*pcVar8)();
      }
      puVar4 = (undefined1 *)0x0;
      lVar6 = 1;
      FUN_1004e2718();
      if (unaff_x21 != 0) {
        return;
      }
      if ((long)puVar4 < 3) {
        if (puVar4 == (undefined1 *)0x1) {
          if (*(char *)(param_2 + _TtC9SwiftDate9ISOParser::options + 4) != '\x01') {
            return;
          }
          FUN_1004e46dc();
          _swift_allocError(&DAT_10073f5a0,puVar4,0,0);
          *puVar4 = 3;
          _swift_willThrow();
          return;
        }
        if (puVar4 != (undefined1 *)0x2) {
          return;
        }
        plVar1[1] = lVar6;
        uVar3 = 0;
        FUN_1004e2448();
        if ((uVar3 & 0x1ffffffff) == 0x2d) {
          FUN_1004e25e4(1);
          uVar3 = 0;
          FUN_1004e2448();
          if (((uVar3 >> 0x20 & 1) == 0) && (0xfffffff5 < (int)uVar3 - 0x3aU)) {
            lVar6 = 0;
            FUN_1004e2718(2);
            plVar1[2] = lVar6;
            return;
          }
        }
        plVar1[2] = 1;
        return;
      }
      if (puVar4 == (undefined1 *)0x3) {
        plVar1[2] = lVar6;
        *(undefined1 *)(plVar1 + 0xb) = 2;
        return;
      }
      if (puVar4 != (undefined1 *)0x4) {
        return;
      }
      plVar1[1] = lVar6 / 100;
      plVar1[2] = lVar6 % 100;
      return;
    }
  }
  else {
    uVar3 = 0;
    FUN_1004e2448();
    if ((uVar3 & 0x1ffffffff) != 0x57) {
      lVar6 = *param_1 * 100;
      if (SUB168(SEXT816(*param_1) * SEXT816(100),8) != lVar6 >> 0x3f) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e5800);
        (*pcVar8)();
      }
      uVar3 = param_2 + _TtC9SwiftDate9ISOParser::now_cmps;
      DVar5.unknown = puVar4;
      (**(code **)(lVar7 + 0x10))(puVar4,uVar3,DVar2.unknown);
      Foundation::DateComponents::_get_year(DVar5);
      (**(code **)(lVar7 + 8))(puVar4,DVar2.unknown);
      if ((uVar3 & 1) == 0) {
        if (!SCARRY8(lVar6,(long)DVar5.unknown % 100)) {
          plVar1 = (long *)(param_2 + _TtC9SwiftDate9ISOParser::date);
          _swift_beginAccess(plVar1,auStack_78,1,0);
          *plVar1 = lVar6 + (long)DVar5.unknown % 100;
          plVar1[2] = 1;
          plVar1[1] = 1;
          return;
        }
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e580c);
        (*pcVar8)();
      }
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e5820);
      (*pcVar8)();
    }
    uVar3 = param_2 + _TtC9SwiftDate9ISOParser::now_cmps;
    DVar5.unknown = puVar11;
    (**(code **)(lVar7 + 0x10))(puVar11,uVar3,DVar2.unknown);
    Foundation::DateComponents::_get_year(DVar5);
    (**(code **)(lVar7 + 8))(puVar11,DVar2.unknown);
    lVar6 = _TtC9SwiftDate9ISOParser::date;
    if ((uVar3 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e581c);
      (*pcVar8)();
    }
    _swift_beginAccess(param_2 + _TtC9SwiftDate9ISOParser::date,auStack_78,1,0);
    lVar7 = (long)DVar5.unknown - (long)DVar5.unknown % 100;
    if (SBORROW8((long)DVar5.unknown,(long)DVar5.unknown % 100)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e5804);
      (*pcVar8)();
    }
    if (SCARRY8(lVar7,*param_1)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e5808);
      (*pcVar8)();
    }
    *(long *)(param_2 + lVar6) = lVar7 + *param_1;
  }
  FUN_1004e1fd8();
  return;
}

