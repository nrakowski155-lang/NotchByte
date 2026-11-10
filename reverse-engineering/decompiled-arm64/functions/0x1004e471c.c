// rea decompile_all
// name: FUN_1004e471c
// address: 0x1004e471c
// body: available
// range: 0x1004e471c-0x1004e4a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e471c(void)

{
  undefined8 *puVar1;
  code *pcVar2;
  DateComponents DVar3;
  undefined1 *puVar4;
  ulong uVar5;
  DateComponents DVar6;
  undefined8 uVar7;
  long extraout_x8;
  long extraout_x12;
  long unaff_x20;
  long unaff_x21;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  undefined auStack_70 [8];
  undefined1 auStack_68 [24];
  
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  lVar10 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar8 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = puVar8 + -extraout_x12;
  puVar4 = (undefined1 *)0x0;
  FUN_1004e2448();
  if (((ulong)puVar4 & 0x1ffffffff) == 0x57) {
    puVar4 = (undefined1 *)0x1;
    FUN_1004e212c();
    if (((ulong)puVar4 & 0x1ffffffff) == 0x2d) {
      puVar4 = (undefined1 *)0x2;
      FUN_1004e212c();
      if ((((((ulong)puVar4 >> 0x20 & 1) == 0) && (0xfffffff5 < (int)puVar4 - 0x3aU)) &&
          (*(long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens) - 1U < 2)) &&
         ((*(byte *)(unaff_x20 + _TtC9SwiftDate9ISOParser::options + 4) & 1) == 0)) {
        uVar5 = unaff_x20 + _TtC9SwiftDate9ISOParser::now_cmps;
        DVar6.unknown = puVar9;
        (**(code **)(lVar10 + 0x10))(puVar9,uVar5,DVar3.unknown);
        Foundation::DateComponents::_get_year(DVar6);
        (**(code **)(lVar10 + 8))(puVar9,DVar3.unknown);
        if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004e4a50);
          (*pcVar2)();
        }
        puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
        _swift_beginAccess(puVar1,auStack_68,1,0);
        *puVar1 = DVar6.unknown;
        puVar1[1] = 1;
        FUN_1004e25e4(2);
        uVar5 = 0;
        FUN_1004e2448();
        goto joined_r0x0001004e4884;
      }
    }
    if (*(long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens) == 1) {
      uVar5 = unaff_x20 + _TtC9SwiftDate9ISOParser::now_cmps;
      DVar6.unknown = puVar8;
      (**(code **)(lVar10 + 0x10))(puVar8,uVar5,DVar3.unknown);
      Foundation::DateComponents::_get_year(DVar6);
      (**(code **)(lVar10 + 8))(puVar8,DVar3.unknown);
      if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004e4a4c);
        (*pcVar2)();
      }
      puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
      _swift_beginAccess(puVar1,auStack_68,1,0);
      *puVar1 = DVar6.unknown;
      uVar5 = 0;
      FUN_1004e2448();
      if ((uVar5 & 0x1ffffffff) != 0x57) {
        uVar5 = 0;
        FUN_1004e2448();
joined_r0x0001004e4884:
        if (((uVar5 >> 0x20 & 1) == 0) && (0xfffffff5 < (int)uVar5 - 0x3aU)) {
          uVar7 = 0;
          FUN_1004e2718(2);
          if (unaff_x21 != 0) {
            return;
          }
        }
        else {
          uVar7 = 1;
        }
        puVar1[2] = uVar7;
        *(undefined1 *)(puVar1 + 0xb) = 1;
        return;
      }
      FUN_1004e25e4(1);
      uVar7 = 0;
      FUN_1004e2718(2);
      if (unaff_x21 != 0) {
        return;
      }
      puVar1[1] = uVar7;
      *(undefined1 *)(puVar1 + 0xb) = 1;
      uVar5 = 0;
      FUN_1004e2448();
      if ((uVar5 & 0x1ffffffff) == 0x2d) {
        FUN_1004e25e4(1);
      }
      puVar4 = (undefined1 *)0x0;
      lVar10 = 1;
      FUN_1004e2718();
      if (lVar10 < 8) {
        *(undefined1 *)(puVar1 + 0xb) = 1;
        puVar1[7] = lVar10;
        *(undefined1 *)(puVar1 + 8) = 0;
        return;
      }
    }
  }
  FUN_1004e46dc();
  _swift_allocError(&DAT_10073f5a0,puVar4,0,0);
  *puVar4 = 3;
  _swift_willThrow();
  return;
}

