// rea decompile_all
// name: FUN_1004e4fac
// address: 0x1004e4fac
// body: available
// range: 0x1004e4fac-0x1004e5143 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e4fac(long *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  DateComponents DVar3;
  DateComponents DVar4;
  ulong uVar5;
  long extraout_x8;
  long lVar6;
  long unaff_x20;
  undefined *puVar7;
  long lVar8;
  undefined auStack_70 [8];
  undefined1 auStack_68 [24];
  
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  lVar8 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar7 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar6 = *(long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens);
  if (lVar6 == 2) {
    lVar6 = *param_1;
    puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
    _swift_beginAccess(puVar1,auStack_68,1,0);
    puVar1[1] = lVar6 / 100;
    puVar1[2] = lVar6 % 100;
    uVar5 = unaff_x20 + _TtC9SwiftDate9ISOParser::now_cmps;
    DVar4.unknown = puVar7;
    (**(code **)(lVar8 + 0x10))(puVar7,uVar5,DVar3.unknown);
    Foundation::DateComponents::_get_year(DVar4);
    (**(code **)(lVar8 + 8))(puVar7,DVar3.unknown);
    if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004e5144);
      (*pcVar2)();
    }
    *puVar1 = DVar4.unknown;
  }
  else if (lVar6 == 1) {
    FUN_1004e4ecc(param_1);
  }
  else if (lVar6 == 0) {
    FUN_1004e4c44(param_1);
  }
  else {
    FUN_1004e46dc();
    _swift_allocError(&DAT_10073f5a0,DVar3.unknown,0,0);
    *DVar3.unknown = 3;
    _swift_willThrow();
  }
  return;
}

