// rea decompile_all
// name: FUN_1004e1b4c
// address: 0x1004e1b4c
// body: available
// range: 0x1004e1b4c-0x1004e1df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e1b4c(long param_1,long *param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  DateComponents DVar4;
  DateComponents DVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long extraout_x8;
  long unaff_x21;
  undefined *puVar8;
  long lVar9;
  undefined auStack_80 [8];
  undefined1 auStack_78 [24];
  
  DVar4 = Foundation::DateComponents::typeMetadataAccessor();
  lVar9 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar8 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar6 = param_3 + _TtC9SwiftDate9ISOParser::now_cmps;
  DVar5.unknown = puVar8;
  (**(code **)(lVar9 + 0x10))(puVar8,uVar6,DVar4.unknown);
  Foundation::DateComponents::_get_year(DVar5);
  (**(code **)(lVar9 + 8))(puVar8,DVar4.unknown);
  if ((uVar6 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004e1df8);
    (*pcVar3)();
  }
  lVar9 = (long)DVar5.unknown % 100;
  if (SBORROW8((long)DVar5.unknown,lVar9)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004e1dec);
    (*pcVar3)();
  }
  lVar1 = *param_2 + ((long)DVar5.unknown - lVar9);
  if (SCARRY8(*param_2,(long)DVar5.unknown - lVar9)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004e1df0);
    (*pcVar3)();
  }
  plVar2 = (long *)(param_3 + _TtC9SwiftDate9ISOParser::date);
  _swift_beginAccess(plVar2,auStack_78,1,0);
  *plVar2 = lVar1;
  if (param_1 == 1) {
    lVar9 = lVar9 + (((long)DVar5.unknown / 10) * 10 - (long)DVar5.unknown);
    if (SCARRY8(lVar1,lVar9)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004e1df4);
      (*pcVar3)();
    }
    *plVar2 = lVar1 + lVar9;
  }
  uVar6 = 0;
  FUN_1004e2448();
  if ((uVar6 & 0x1ffffffff) == 0x2d) {
    FUN_1004e25e4(1);
    uVar6 = 0;
    FUN_1004e2448();
    if ((uVar6 & 0x1ffffffff) == 0x57) {
      FUN_1004e25e4(1);
      *(undefined1 *)(plVar2 + 0xb) = 1;
    }
    lVar9 = 0;
    FUN_1004e2718(2);
    if (unaff_x21 == 0) {
      plVar2[1] = lVar9;
      uVar6 = 0;
      FUN_1004e2448();
      if ((uVar6 & 0x1ffffffff) == 0x2d) {
        FUN_1004e25e4(1);
        lVar9 = plVar2[0xb];
        puVar7 = (undefined1 *)0x0;
        uVar6 = 1;
        FUN_1004e2718();
        if ((char)lVar9 == '\x01') {
          if ((long)uVar6 < 8) {
            plVar2[7] = uVar6;
            *(undefined1 *)(plVar2 + 8) = 0;
          }
          else {
            FUN_1004e46dc();
            _swift_allocError(&DAT_10073f5a0,puVar7,0,0);
            *puVar7 = 3;
            _swift_willThrow();
          }
        }
        else {
          if (uVar6 < 2) {
            uVar6 = 1;
          }
          plVar2[2] = uVar6;
          if (plVar2[1] == 0) {
            plVar2[1] = 1;
          }
        }
      }
      else {
        plVar2[2] = 1;
      }
    }
  }
  else {
    plVar2[2] = 1;
    plVar2[1] = 1;
  }
  return;
}

