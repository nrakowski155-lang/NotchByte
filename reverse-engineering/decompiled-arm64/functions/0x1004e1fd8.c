// rea decompile_all
// name: FUN_1004e1fd8
// address: 0x1004e1fd8
// body: available
// range: 0x1004e1fd8-0x1004e212b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e1fd8(void)

{
  long lVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long unaff_x20;
  long unaff_x21;
  undefined1 auStack_48 [24];
  
  FUN_1004e25e4(1);
  puVar2 = (undefined1 *)0x0;
  FUN_1004e2448();
  if ((((ulong)puVar2 >> 0x20 & 1) == 0) && (0xfffffff5 < (int)puVar2 - 0x3aU)) {
    uVar4 = 0;
    FUN_1004e2718(2);
    if (unaff_x21 != 0) {
      return;
    }
    lVar1 = unaff_x20 + _TtC9SwiftDate9ISOParser::date;
    _swift_beginAccess(lVar1,auStack_48,1,0);
    *(undefined8 *)(lVar1 + 8) = uVar4;
    uVar3 = 0;
    FUN_1004e2448();
    if ((uVar3 & 0x1ffffffff) == 0x2d) {
      FUN_1004e25e4(1);
    }
    puVar2 = (undefined1 *)0x0;
    lVar5 = 1;
    FUN_1004e2718();
    if (lVar5 < 8) {
      *(undefined1 *)(lVar1 + 0x58) = 1;
      *(long *)(lVar1 + 0x38) = lVar5;
      *(undefined1 *)(lVar1 + 0x40) = 0;
      return;
    }
  }
  else if ((*(byte *)(unaff_x20 + _TtC9SwiftDate9ISOParser::options + 4) & 1) == 0) {
    lVar1 = unaff_x20 + _TtC9SwiftDate9ISOParser::date;
    _swift_beginAccess(lVar1,auStack_48,1,0);
    *(undefined8 *)(lVar1 + 0x10) = 1;
    *(undefined8 *)(lVar1 + 8) = 1;
    return;
  }
  FUN_1004e46dc();
  _swift_allocError(&DAT_10073f5a0,puVar2,0,0);
  *puVar2 = 3;
  _swift_willThrow();
  return;
}

