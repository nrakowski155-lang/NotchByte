// rea decompile_all
// name: FUN_1004e5974
// address: 0x1004e5974
// body: available
// range: 0x1004e5974-0x1004e5adf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e5974(ulong *param_1)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long unaff_x20;
  ulong uVar5;
  undefined1 auStack_48 [24];
  
  if (*(long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens) == 0) {
    uVar3 = (long)*param_1 / 1000;
    uVar5 = (long)*param_1 % 1000;
    puVar1 = (ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
    param_1 = puVar1;
    _swift_beginAccess(puVar1,auStack_48,1,0);
    puVar1[2] = uVar5;
    *puVar1 = uVar3;
    *(undefined1 *)(puVar1 + 0xb) = 2;
    if (*(char *)(unaff_x20 + _TtC9SwiftDate9ISOParser::options + 4) != '\x01') {
      return;
    }
    lVar4 = uVar3 * -0x70a3d70a3d70a3d7;
    lVar2 = 0x16d;
    if ((lVar4 + 0x51eb851eb851eb0U >> 4 | lVar4 << 0x3c) < 0xa3d70a3d70a3d7 ||
        0x28f5c28f5c28f5c < (lVar4 + 0x51eb851eb851eb8U >> 2 | lVar4 << 0x3e)) {
      lVar2 = 0x16e;
    }
    lVar4 = 0x16d;
    if ((uVar3 & 3) == 0) {
      lVar4 = lVar2;
    }
    if ((long)uVar5 <= lVar4) {
      return;
    }
  }
  FUN_1004e46dc();
  _swift_allocError(&DAT_10073f5a0,param_1,0,0);
  *(undefined1 *)param_1 = 3;
  _swift_willThrow();
  return;
}

