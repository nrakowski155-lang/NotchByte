// rea decompile_all
// name: FUN_1004e5ae0
// address: 0x1004e5ae0
// body: available
// range: 0x1004e5ae0-0x1004e5cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e5ae0(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  code *pcVar3;
  DateComponents DVar4;
  DateComponents DVar5;
  DateComponents DVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long extraout_x8;
  long unaff_x20;
  undefined8 uVar9;
  long lVar10;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [24];
  
  DVar4 = Foundation::DateComponents::typeMetadataAccessor();
  lVar10 = *(long *)(DVar4.unknown + -8);
  DVar5 = DVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar7 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if ((0 < (long)*(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens)) &&
     ((*(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens) < 3 ||
      ((*(byte *)(unaff_x20 + _TtC9SwiftDate9ISOParser::options + 4) & 1) != 0)))) {
    uVar9 = *param_1;
    puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
    _swift_beginAccess(puVar1,auStack_78,1,0);
    puVar1[2] = uVar9;
    uVar8 = unaff_x20 + _TtC9SwiftDate9ISOParser::now_cmps;
    DVar6.unknown = puVar7;
    (**(code **)(lVar10 + 0x10))(puVar7,uVar8,DVar4.unknown);
    Foundation::DateComponents::_get_year(DVar6);
    (**(code **)(lVar10 + 8))(puVar7,DVar4.unknown);
    if ((uVar8 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004e5cf8);
      (*pcVar3)();
    }
    *puVar1 = DVar6.unknown;
    *(undefined1 *)(puVar1 + 0xb) = 2;
    if (*(char *)(unaff_x20 + _TtC9SwiftDate9ISOParser::options + 4) != '\x01') {
      return;
    }
    lVar10 = puVar1[2];
    DVar5.unknown = puVar7;
    if (((ulong)DVar6.unknown & 3) == 0) {
      if (((long)DVar6.unknown * -0x70a3d70a3d70a3d7 + 0x51eb851eb851eb8U >> 2 |
          (long)DVar6.unknown * -0x70a3d70a3d70a3d7 << 0x3e) < 0x28f5c28f5c28f5d) {
        lVar2 = 0x16d;
        if (((long)DVar6.unknown * -0x70a3d70a3d70a3d7 + 0x51eb851eb851eb0U >> 4 |
            (long)DVar6.unknown * -0x70a3d70a3d70a3d7 << 0x3c) < 0xa3d70a3d70a3d7) {
          lVar2 = 0x16e;
        }
        if (lVar10 <= lVar2) {
          return;
        }
      }
      else if (lVar10 < 0x16f) {
        return;
      }
    }
    else if (lVar10 < 0x16e) {
      return;
    }
  }
  FUN_1004e46dc();
  _swift_allocError(&DAT_10073f5a0,DVar5.unknown,0,0);
  *DVar5.unknown = 3;
  _swift_willThrow();
  return;
}

