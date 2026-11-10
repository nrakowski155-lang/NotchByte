// rea decompile_all
// name: FUN_100230cc4
// address: 0x100230cc4
// body: available
// range: 0x100230cc4-0x100230db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100230cc4(void)

{
  ulong uVar1;
  ID unaff_x20;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  
  uVar1 = 0x20000000000001;
  FUN_10013a9f4();
  dVar2 = ((double)uVar1 / 9007199254740992.0) * 0.6 + 0.15;
  dVar4 = 0.75;
  if (uVar1 != 0x20000000000000) {
    dVar4 = dVar2;
  }
  _objc_msgSend(unaff_x20,"frame");
  _CGRectGetWidth();
  dVar3 = dVar2;
  _objc_msgSend(unaff_x20,"frame");
  _CGRectGetHeight();
  dVar2 = dVar2 / dVar3;
  dVar3 = dVar2;
  if (((ulong)dVar2 & 0xfffffffffffff) != 0) {
    dVar3 = 1.0;
  }
  if ((((ulong)dVar2 ^ 0xffffffffffffffff) & 0x7ff0000000000000) != 0) {
    dVar3 = dVar2;
  }
  dVar2 = 1.0;
  if (1.0 < dVar3) {
    dVar2 = dVar3;
  }
  uVar1 = 0x20000000000001;
  FUN_10013a9f4();
  dVar3 = 1.75;
  if (uVar1 != 0x20000000000000) {
    dVar3 = ((double)uVar1 / 9007199254740992.0) * 1.5 + 0.25;
  }
  auVar5._8_8_ = dVar4 * dVar3 * dVar2;
  auVar5._0_8_ = dVar4;
  return auVar5;
}

